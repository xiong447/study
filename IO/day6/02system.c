#include <my_head.h>
//system用法
int main(int argc, const char *argv[]){
    if(-1 == system("ls -l"));
        ERR_LOG("system error");

    return 0;
}