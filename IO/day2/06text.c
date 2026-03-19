#include <my_head.h>

int main(int argc, const char *argv[]){
    FILE *fp = fopen("hello.txt", "r");
    if(NULL == fp)
        ERR_LOG("fopen error");
    char buff[5] = {0};
    fgets(buff, sizeof(buff), fp);
    printf("buff = [%s]\n", buff);
    fputs("beijing",fp);
    
    fclose(fp);
    return 0;
}