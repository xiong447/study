#include <my_head.h>

void sig_func(int signal){
    if(SIGPIPE==signal){
        printf("管道破裂\n");
    }
}

int main(int argc, const char *argv[]){
    if(SIG_ERR==signal(SIGPIPE,sig_func))
    ERR_LOG("signal error");
    int pipefd[2];
    if(-1==pipe(pipefd))
        ERR_LOG("pipe error");
    close(pipefd[0]);
    write(pipefd[1],"hello",5);
    printf("执行完write了\n");
    close(pipefd[1]);
    return 0;
}