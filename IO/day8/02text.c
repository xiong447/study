#include <my_head.h>

int main(int argc, const char *argv[]){
    if(3!=argc){
        printf("格式：%s 信号值 pid\n",argv[0]);
        exit(EXIT_FAILURE);
    }

    int signal = atoi(argv[1]+1);
    int pid = atoi(argv[2]);
    kill(pid,signal);

    return 0;
}