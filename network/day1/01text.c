#include <my_head.h>

void func(int old_data){
    short text = 0x1234;
    char *p = &text;
    if(0x12==*p){//大端
        return old_data;
    }else if(0x34==*p){//小端
        
    }
}
int main(int argc, const char *argv[]){
    
    return 0;
}