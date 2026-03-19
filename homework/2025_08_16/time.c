#include <my_head.h>

int main(int argc, const char *argv[]){
    if(2!=argc){
        printf("格式：%s 文件名\n",argv[0]);
        return -1;
    }
    int line = 1;
    int value = 0;

    FILE *fp=fopen(argv[1],"a+");
    if(NULL==fp)
        ERR_LOG("text.txt error");

    do{
        value=fgetc(fp);
        if('\n'==value){
            line++;
        }
    }while(EOF!=value);

    while(1){
    time_t sec = time(NULL);
    if(-1 == sec)
        ERR_LOG("time error");
    struct tm *p = NULL;
    if(NULL == (p = localtime(&sec)))
        ERR_LOG("localtime error");

        fprintf(fp, "%d.%04d-%02d-%02d %02d:%02d:%02d\n",\
        line,p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, \
        p->tm_hour, p->tm_min, p->tm_sec);
        line++;
        fflush(fp);
        sleep(1);
    }
    
    fclose(fp);
    return 0;
}
