#include <my_head.h>

int main(int argc, const char *argv[]){
    pid_t pid = fork();
    if(-1==pid){
        ERR_LOG("fork error");
    }else if(0<pid){
        sleep(2);
        printf("A的pid:%d ppid:%d\n",getpid(),getppid());
    }else if(0==pid){
        pid = fork();
        if(-1==pid){
            ERR_LOG("fork error");
        }else if(0<pid){
            sleep(1);
            printf("B的pid:%d ppid:%d\n",getpid(),getppid());
        }else if(0==pid){
             printf("C的pid:%d ppid:%d\n",getpid(),getppid());
        }
    }
    return 0;
}