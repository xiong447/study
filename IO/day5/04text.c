#include <my_head.h>
//孤儿进程 父亲没了 儿子还在
int main(int argc, const char *argv[]){
    pid_t pid = 0;
    if(-1 == (pid = fork())){
        ERR_LOG("fork error");
    }else if(0 < pid){// 父
        printf("我是父进程 pid = %d  ppid = %d\n", getpid(), getppid());
        sleep(10);
    }else if(0 == pid){// 子
        while(1){
            printf("我是子进程 pid = %d  ppid = %d\n", getpid(), getppid());
            sleep(1); // 10 秒后能看到 父进程变成了 1
        }
    }
    return 0;
}