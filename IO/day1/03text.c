#include <my_head.h>

int main(int argc, const char *argv[]){
    FILE *fp = fopen("text1.txt","r");
    if(NULL==fp)
        ERR_LOG("fopen error");
    int value = 0;
    value = fgetc(fp);
    printf("%d %c",value,value);
    value = fgetc(fp);
    printf("%d %c",value,value);
    foput('x',fp);
    fclose(fp);
    return 0;
}