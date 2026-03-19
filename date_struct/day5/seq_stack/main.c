#include "seq_stack.h"

int main(int argc, const char *argv[]){
    stack_t *my_stack = NULL;
    create_stack(&my_stack);
    printf("mny_stack = %p\n", my_stack); // 非NULL
    //入栈
    push_stack(my_stack,1);
    push_stack(my_stack,2);
    push_stack(my_stack,3);
    print_stack(my_stack);//1 2 3
    //出栈
    int value = 0;
    int ret = 0;
    ret = pop_stack(my_stack, &value);
    printf("ret = %d  value = %d\n", ret, value); // 0  3
    //清空
    clean_stack(my_stack);
    print_stack(my_stack);
    //销毁
    destroy_stack(&my_stack);
    printf("%p\n",my_stack);//为NULL
    return 0;
}