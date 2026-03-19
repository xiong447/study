#include <my_head.h>

int main(int argc, const char *argv[]){
    int fd = 0;
    if(-1 ==(fd = open("my_fifo",O_WRONLY)))
        ERR_LOG("open error");
    char buff[128];
    while(1){
        fgets(buff,sizeof(buff),stdin);
        buff[strlen(buff)-1]='\0';
        write(fd,buff,sizeof(buff));
        if(!strcmp(buff,"quit")){
            break;
        }
    close(fd);
    }
    return 0;
}