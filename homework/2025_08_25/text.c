#include <my_head.h>

typedef struct _copy{
    char *file1;
    char *file2;
    int size;
}copy_t;
//拷前一半
void *copy_func1(void *arg){
    copy_t *p = (copy_t *)arg;
    int fd_r=open(p->file1,O_RDONLY);
    if(-1==fd_r)
        ERR_LOG("open error");
    int fd_w=open(p->file2,O_WRONLY);
    if(-1==fd_w)
        ERR_LOG("open error");
    char buff1[10]={0};
    int ret1 =read(fd_r,buff1,sizeof(buff1));
    for(int i = 0;i<p->size/2;i++){
        write(fd_w,buff1,ret1);
        ret1 = read(fd_r,buff1,sizeof(buff1));
        }
    close(fd_r);
    close(fd_w);
}
//拷后一半
void *copy_func2(void *arg) {
    copy_t *p = (copy_t *)arg;
    int fd_r = open(p->file1, O_RDONLY);
    if (-1 == fd_r)
        ERR_LOG("open error");
    int fd_w = open(p->file2, O_WRONLY);
    if (-1 == fd_w)
        ERR_LOG("open error");
    lseek(fd_r, p->size / 2, SEEK_SET);
    lseek(fd_w, p->size / 2, SEEK_SET);
    char buff2[10] = {0};
    int ret2;
    while ((ret2 = read(fd_r, buff2, sizeof(buff2))) > 0) {
        write(fd_w, buff2, ret2);
    }
    
    close(fd_r);
    close(fd_w);
    return NULL;
}
int main(int argc, const char *argv[]){
    if(3 != argc){
        printf("格式: %s 文件名 文件名\n",argv[0]);
        return -1;
    }
    //先打开源文件
    int fd_r = open(argv[1],O_RDONLY);
    if(-1==fd_r)
        ERR_LOG("open error");
    int size = lseek(fd_r,0,SEEK_END);//获取原文件的大小
    close(fd_r);
    //打开清空或创建目标文件
    int fd_w = open(argv[2],O_WRONLY|O_CREAT|O_TRUNC,0666);
    if(-1==fd_w)
        ERR_LOG("open error");
    close(fd_w);
    copy_t value = {(char *)argv[1], (char *)argv[2], size};
    //创建两个子进程
    pthread_t tid1 = 0;
    pthread_t tid2 = 0;
    int ret = 0;
    if(0 != (ret = pthread_create(&tid1, NULL, copy_func1, &value))){
        printf("pthread_create error : [%d] [%s]\n", ret, strerror(ret));
        exit(EXIT_FAILURE);
    }
    if(0 != (ret = pthread_create(&tid2, NULL, copy_func2, &value))){
        printf("pthread_create error : [%d] [%s]\n", ret, strerror(ret));
        exit(EXIT_FAILURE);
    }

    pthread_join(tid1, NULL);
    pthread_join(tid2, NULL);
    
    return 0;
}