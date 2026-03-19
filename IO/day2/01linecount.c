#include <my_head.h>

int main(int argc, const char *argv[]){
    if(2!=argc){
        printf("格式：%s 文件名\n",argv[0]);
        return -1;
    }
    FILE *fp=fopen(argv[0],"r");
    if(NULL==fp)
        ERR_LOG("forpen error");
    char buff[10]={0};
    int line = 0;
    while(fgets(buff,sizeof(buff),fp)){
        if('\n'==buff[strlen(buff)-1]){
            line++;
        } 
    }
    fclose(fp);
    printf("%d\n",line);
    return 0;
}