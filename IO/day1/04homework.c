#include <my_head.h>

int get_line(FILE *fp){
    int line = 0;
    int value  = 0;
    while(-1!=(value = fgetc(fp))){
            if('\n'==value)
            line++;
    }
    return line;
}


int main(int argc, const char *argv[]){
    FILE *fp = fopen("text1.txt","a+");
    if(NULL==fp)
        ERR_LOG("fopen error");
    int line = get_line(fp);
    time_t sec = 0;
    struct tm *p = NULL;
    while(1){
        if(-1==time(&sec))
            ERR_LOG("time error");
        if(NULL==(p = localtime(&sec)))
            ERR_LOG("locatime error");    
        fprintf(fp,"%d.%04d-%02d-%02d %02d:%02d:%02d\n",++line,p->tm_year+1900,p->tm_mon+1,p->tm_mday,p->tm_hour,p->tm_min,p->tm_sec);
        fflush(fp);
        sleep(1);
    }
    return 0;
}