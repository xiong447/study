#include <my_head.h>

int main(int argc, const char *argv[]){
    if(3!=argc){
        printf("格式：%s 文件名 文件名",argv[0]);
        return -1;
    }
    int fd1 = open(argv[1],O_RDONLY);
    if(-1==fd1)
        ERR_LOG("open error");
    int fd2 = open(argv[2],O_WRONLY|O_CREAT|O_TRUNC,0664);
    if(-1==fd2)
        ERR_LOG("open error");
    char buff[10]={0};
    int ret =read(fd1,buff,10);
    while(0<ret){
        write(fd2,buff,ret);
        ret = read(fd1,buff,10);
    }

    close(fd1);
    close(fd2);
    return 0;
}