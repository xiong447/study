#include "seq_stack.h"

int main(int argc, const char *argv[]){
    stack_t *my_stack = NULL;
    // 创建栈
    create_stack(&my_stack);
    // 使用栈
    if(2!=argc){
        printf("格式：%s 十进制数",argv[0]);
        return -1;
    }
    int num =atoi(argv[1]);
    int temp = 0;
    int value = 0;
    while(num){
        temp=num%2;
        num /=2;
        push_stack(my_stack,temp);
    }
    printf("0b");
    while(1!=is_empty(my_stack)){
        pop_stack(my_stack, &value);
        printf("%d",value);
    }
    printf("\n");
    // 销毁栈
    destroy_stack(&my_stack);

    return 0;
}