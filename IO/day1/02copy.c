#include <my_head.h>

int main(int argc, const char *argv[]){
    if(3!=argc){
        printf("格式：%s 文件名 文件名\n",argv[0]);
        return -1;
    }
    
    FILE *fp_a=fopen(argv[1],"r");
    if(NULL==fp_a)
        ERR_LOG("fp_a error");
    FILE *fp_b=fopen(argv[2],"w");
    if(NULL==fp_b)
        ERR_LOG("fp_b error");
    
    int value = fgetc(fp_a); 
    while(EOF!=value){
        fputc(value,fp_b);
        value = fgetc(fp_a);
    }

    fclose(fp_a);
    fclose(fp_b);
    return 0;
}