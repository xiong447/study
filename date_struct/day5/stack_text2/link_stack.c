#include "link_stack.h"
//创建
int create_stack(stack_t **p){
    if(NULL==p){
        return -1;
    }
    *p=(stack_t *)malloc(sizeof(stack_t));
    if(NULL==*p){
        return -1;
    }
    (*p)->count=0;
    (*p)->top=NULL;
    return 0;
}
//清空
int clean_stack(stack_t *my_stack){
    if(NULL==my_stack){
        return -1;
    }  
    node_t *ptemp=NULL;
    while(NULL!=my_stack->top){
        ptemp=my_stack->top;
        my_stack->top=ptemp->next;
        free(ptemp);
    }
    ptemp=NULL;
    my_stack->count=0;
    return 0;
}
//销毁
int destroy_stack(stack_t **my_stack){
    if(NULL==my_stack||NULL==*my_stack){
        return -1;
    }
    clean_stack(*my_stack);
    free(*my_stack);
    *my_stack=NULL;
    return 0;
}
//入栈
int push_stack(stack_t *my_stack, int num){
    if(NULL==my_stack){
        return -1;
    }
    node_t *ptemp=(node_t *)malloc(sizeof(node_t));
    if(NULL==ptemp){
        return -1;
    }
    ptemp->data=num;
    ptemp->next=my_stack->top;
    my_stack->top=ptemp;
    my_stack->count++;
    return 0;
}
//出栈
int pop_stack(stack_t *my_stack, int *buff){
    if(NULL==my_stack){
        return -1;
    }
    if(is_empty(my_stack)){
        return -1;
    }
    *buff=my_stack->top->data;
    node_t *ptemp=my_stack->top;
    my_stack->top=ptemp->next;
    free(ptemp);
    ptemp=NULL;
    my_stack->count--;
    return 0;
}
//判断非空
int is_empty(stack_t *my_stack){
    if(NULL==my_stack){
        return -1;
    }
    if(NULL==my_stack->top){
        return 1;
    }else{
        return 0;
    }
}
//打印
int print_stack(stack_t *my_stack){
    if(NULL==my_stack){
        return -1;
    }
    node_t *ptemp=my_stack->top;
    while(NULL!=ptemp){
        printf("%d ",ptemp->data);
        ptemp=ptemp->next;
    }
    printf("\n");
    return 0;
}
