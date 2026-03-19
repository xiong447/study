#include <my_head.h>

sem_t sem;

typedef struct _Msg{
    const char *src_file;
    const char *dest_file;
    int offset;
    int cp_len;
}msg_t;

void *task_func(void *arg){
    // 接收参数
    msg_t msg = *(msg_t *)arg;
    sem_post(&sem); // 释放信号量
    // 打开源文件和目标文件
    int fd_src = open(msg.src_file, O_RDONLY);
    if(-1 == fd_src)
        ERR_LOG("open error");
    int fd_dest = open(msg.dest_file, O_WRONLY);
    if(-1 == fd_dest)
        ERR_LOG("open error");
    // 定位光标
    lseek(fd_src, msg.offset, SEEK_SET);
    lseek(fd_dest, msg.offset, SEEK_SET);
    // 拷贝
    char buff[10];
    int ret;
    int count = 0;
    while(0 < (ret = read(fd_src, buff, sizeof(buff)))){
        count += ret;
        if(count >= msg.cp_len){
            write(fd_dest, buff, msg.cp_len-(count-ret));
            break;
        }
        write(fd_dest, buff, ret);
    }
    // 关闭文件
    close(fd_src);
    close(fd_dest);
}

int get_srclen_and_creat_dest(const char *src_file,const char*dest_file){
    int fd = 0;
    if(-1 == (fd = open(src_file,O_RDONLY)))
        ERR_LOG("open error");
    int length = lseek(fd,0,SEEK_END);
    close(fd);
    if(-1 == (fd = open(dest_file, O_WRONLY|O_CREAT|O_TRUNC, 0664)))
        ERR_LOG("open error");
    close(fd);
    return length;
}

int main(int argc, const char *argv[]){
    if(4 != argc){
        printf("Usage: %s src_file dest_file thread_count\n",argv[0]);
        exit(EXIT_FAILURE);
    }
    sem_init(&sem,0,1);
    int thread_count = atoi(argv[3]);
    pthread_t *tid = (pthread_t *)malloc(sizeof(pthread_t)*thread_count);
    if(NULL==tid){
        printf("内存分配失败\n");
        exit(EXIT_FAILURE);
    }
    int length = get_srclen_and_creat_dest(argv[1],argv[2]);
    msg_t msg;
    int one_thread_cp_len = length / thread_count;
    int ret;
    for(int i = 0; i < thread_count; i++){
        sem_wait(&sem);
        
        msg.src_file = argv[1];
        msg.dest_file = argv[2];
        msg.offset = i * one_thread_cp_len;
        if(i < thread_count-1){
            msg.cp_len = one_thread_cp_len;
        }else{
            
            msg.cp_len = length - ((thread_count-1)*one_thread_cp_len);
        }
        if(0 != (ret = pthread_create(tid+i , NULL, task_func, &msg))){
            printf("pthread_create error : [%d] [%s]\n", ret, strerror(ret));
            exit(EXIT_FAILURE);
        }
    }
    
    for(int i = 0; i < thread_count; i++){
        pthread_join(tid[i], NULL);
    }

    free(tid);
    
    sem_destroy(&sem);
    return 0;
}