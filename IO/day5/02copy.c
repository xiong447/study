#include <my_head.h>

int main(int argc, const char *argv[]){
    if(3!=argc){
        printf("格式：%s 文件名 文件名\n",argv[0]);
        return -1;
    }
    int fd_r = open(argv[1],O_RDONLY);
    if(-1==fd_r)
        ERR_LOG("open error");
    int size = lseek(fd_r,0,SEEK_END);//获取原文件的大小
    close(fd_r);
    int fd_w = open(argv[2],O_WRONLY|O_CREAT|O_TRUNC,0666);
    if(-1==fd_w)
        ERR_LOG("open error");
    close(fd_w);

    pid_t pid = 0;
    if(-1==(pid=fork())){
        ERR_LOG("fork error");
    }else if(0<pid){//父
        fd_r=open(argv[1],O_RDONLY);
        if(-1==fd_r)
            ERR_LOG("open error");
        fd_w=open(argv[2],O_WRONLY);
        if(-1==fd_w)
            ERR_LOG("open error");
        char buff1[10]={0};
        int ret1 =read(fd_r,buff1,sizeof(buff1));
        for(int i = 0;i<size/2;i++){
            write(fd_w,buff1,ret1);
            ret1 = read(fd_r,buff1,sizeof(buff1));
        }
        close(fd_r);
        close(fd_w);
    }else if(0==pid){//子
        fd_r=open(argv[1],O_RDONLY);
        if(-1==fd_r)
            ERR_LOG("open error");
        fd_w=open(argv[2],O_WRONLY);
        if(-1==fd_w)
            ERR_LOG("open error");
        char buff2[10]={0};
        lseek(fd_r,size/2,SEEK_SET);
        lseek(fd_w,size/2,SEEK_SET);
        int ret2 =read(fd_r,buff2,sizeof(buff2));
        while(0<ret2){
            write(fd_w,buff2,ret2);
            ret2 = read(fd_r,buff2,sizeof(buff2));
        }
        close(fd_r);
        close(fd_w);
    }
    return 0;
}