#include <my_head.h>

int main(int argc, const char *argv[]){
    if(2!=argc){
        printf("格式为%s 文件名\n",argv[0]);
        return -1;
    }

    FILE *p=fopen(argv[1],"r");
    if(NULL==(p=fopen(argv[1],"r")))
        ERR_LOG("fopen error");
    int count=0;
    // int value=fgetc(p);
    // while(EOF!=value){
    //     if('\n'==value){
    //         count++;
    //     }
    //     value=fgetc(p);
    // }
    int value = 0;
    do{
        value=fgetc(p);
        if('\n'==value){
            count++;
        }
    }while(EOF!= value);
    printf("文件%s的行数为%d\n",argv[1],count);

    fclose(p);
    return 0;
}