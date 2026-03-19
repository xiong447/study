#include "seq_stack.h"

// 创建栈
int create_stack(stack_t **p){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    *p = (stack_t *)malloc(sizeof(stack_t));
    if(NULL == *p){
        printf("内存分配失败\n");
        return -1;
    }
    (*p)->top = 0;
    return 0;
}

// 清空栈
int clean_stack(stack_t *p){
    if(NULL==p){
        return -1;
    }
    p->top=0;
    return 0;
}

// 销毁栈
int destroy_stack(stack_t **p){
    if(NULL==p||NULL==*p){
        return -1;
    }
    free(*p);
    *p=NULL;
    return 0;
}

// 数据入栈(压栈)--push
int push_stack(stack_t *p,int num){
    if(NULL==p){
        return -1;
    }
    if(0!=is_full(p)){
        return -1;
    }
    p->data[p->top]=num;
    p->top++;
    return 0;
}

// 判断栈是否满
int is_full(stack_t *p){
    if(NULL==p){
        return -1;
    }
    if(N==p->top){
        return -1;
    }else{
        return 0;
    }
}

// 数据出站(弹栈)--pop
int pop_stack(stack_t *p,int *buff){
    if(NULL==p){
        return -1;
    }
    if(0!=is_empty(p)){
        return -1;
    }
    *buff=p->data[p->top];
    p->top--;
    return 0;
}

// 判断栈是否空
int is_empty(stack_t *p){
    if(NULL==p){
        return -1;
    }
    if(0==p->top){
        return -1;
    }else{
        return 0;   
    }
}

// 打印栈中所有元素--实际不需要 只是学习阶段用来看现象的
int print_stack(stack_t *p){
    if(NULL==p){
        return -1;
    }
    int i = 0;
    for(i=0;i<p->top;i++){
        printf("%d ",p->data[i]);
    }
    printf("\n");
    return 0;
}