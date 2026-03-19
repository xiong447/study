#include <my_head.h>

int main(int argc, const char *argv[]){
    //打开文件
    int fd = open("hello.txt",O_WRONLY|O_CREAT|O_TRUNC,0666);
    if(-1==fd)
        ERR_LOG("open error");
    //关闭文件
    close(fd);
    return 0;
}
