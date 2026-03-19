#include <my_head.h>
//守护进程的流程
int main(int argc, const char *argv[]){
    pid_t pid = 0;
    if(-1 == (pid=fork())){
        ERR_LOG("fork error");
    }else if(0 < pid){//父
        exit(EXIT_SUCCESS);
    }else if(0 == pid){//子
        if(-1 == setsid())
            ERR_LOG("setsid error");
        if(-1 == chdir("/"))
            ERR_LOG("chdir error");
        umask(0666);
        for(int i = 3; i < 1024; i++){
            close(i);
        }
        int fd = open("xja.log",O_WRONLY|O_CREAT|O_TRUNC,0664);
        if(-1 == fd)
            ERR_LOG("open error");
        dup2(fd,0);
        dup2(fd,1);
        dup2(fd,2);
        int i = 0;
        while(1){
            printf("hello %d",++i);
            fflush(stdout);
            sleep(1);
        }
    }
    return 0;
}