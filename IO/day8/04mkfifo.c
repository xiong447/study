#include <my_head.h>

int main(int argc, const char *argv[]){
    //创建管道文件
    if(-1 ==mkfifo("my_fifo",0666))
        ERR_LOG("mkfifo error");
    return 0;
}