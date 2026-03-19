#include "link_queue.h"

// 入栈
int my_push_stack(queue_t *A,queue_t *B,int num){
    if(NULL==A||NULL==B){
        return -1;
    }
    int temp = 0;
    if(is_empty(A)){
        push_queue(A,num);
        while(!pop_queue(B, &temp)){
            push_queue(A, temp);
        }
    }else{
        push_queue(B,num);
        while(!pop_queue(A, &temp)){
            push_queue(B, temp);
        }
    }
    return 0;
}

// 出栈
int my_pop_stack(queue_t *A,queue_t *B,int *buff){
    if(is_empty(A)){
        if(is_empty(B)){
            printf("整个栈为空\n");
        }else{
            pop_queue(B, buff);
        }
    }else{
        pop_queue(A, buff);
    }
    return 0;
}

int main(int argc, const char *argv[]){
    queue_t *A = NULL;
    create_queue(&A);
    queue_t *B = NULL;
    create_queue(&B);

    my_push_stack(A,B,1);
    my_push_stack(A,B,2);
    my_push_stack(A,B,3);
    my_push_stack(A,B,4);
    int value = 0;
    my_pop_stack(A,B,&value);
    printf("%d\n",value);//4
    my_pop_stack(A,B,&value);
    printf("%d\n",value);//3

    // 销毁
    destroy_queue(&A);
    printf("my_queue = %p\n", A); // NULL
    destroy_queue(&B);
    printf("my_queue = %p\n", B); 
    return 0;
}