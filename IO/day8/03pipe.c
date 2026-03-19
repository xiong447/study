#include <my_head.h>

int main(int argc, const char *argv[]){
    int fd[2];
    char buff[128];
    if(-1 == pipe(fd))
        ERR_LOG("pipe error");
    pid_t pid = 0;
    if(-1 ==(pid=fork())){
        ERR_LOG("fork error");
    }else if(0<pid){//父
        close(fd[0]);
        while(1){
            fgets(buff,sizeof(buff),stdin);
            buff[strlen(buff)-1]='\0';
            write(fd[1],buff,sizeof(buff));
        }
        close(fd[1]);
    }else if(0==pid){//子
        close(fd[1]);
        while(1){
            read(fd[0],buff,sizeof(buff));
            printf("我是子进程 读到管道里面的数据 : [%s]\n", buff);
        }
        close(fd[0]);
    }   
    return 0;
}