#include <my_head.h>

void sig_func(int signal){
    if(SIGCHLD == signal){
        wait(NULL);
        printf("回收子进程资源成功\n");
    }
}
int main(int argc, const char *argv[]){
    signal(SIGCHLD,sig_func);
    pid_t pid = 0;
    if(-1==(pid=fork())){
        ERR_LOG("fork error");
    }else if(0<pid){
        while(1){
            printf("我是父进程 %d\n",getpid());
            sleep(1);
        }
    }else if(0==pid){
        printf("我是子进程 [%d] 5 秒后退出\n", getpid());
        sleep(5);
        printf("我是子进程 [%d] 退出\n", getpid());
    }
    return 0;
}