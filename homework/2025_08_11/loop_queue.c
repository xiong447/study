#include "loop_queue.h"
//创建
int create_queue(list_t **my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    *my_queue=(list_t*)malloc(sizeof(list_t));
    if(NULL==*my_queue){
        printf("内存分配失败\n");
        return -1;
    }
    (*my_queue)->rear=0;
    (*my_queue)->front=0;
    return 0;
}
//清空
int clean_queue(list_t *my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    my_queue->rear=0;
    my_queue->front=0;
    return 0;
}
//销毁
int destroy_queue(list_t **my_queue){
    if(NULL==my_queue||NULL==*my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }  
    free(*my_queue);
    *my_queue=NULL;  
    return 0;
}
//判断表是否满
int is_full(list_t *my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    if((my_queue->rear+1)%N==my_queue->front){
        return 1;
    }else{
        return 0;
    }    
}
//入队列
int push_queue(list_t *my_queue,int buff){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    if(is_full(my_queue)){
        printf("表满了\n");
        return -1;
    }    
    my_queue->data[my_queue->rear].num=buff;
    my_queue->rear=(my_queue->rear+1)%N;
    return 0;
}
//判断表是否空
int is_empty(list_t *my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    if(my_queue->rear==my_queue->front){
        return 1;
    }else{
        return 0;
    }    
}
//出队列
int pop_queue(list_t *my_queue,int *buff){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    if(is_empty(my_queue)){
        printf("表空\n");
        return -1;
    }
    *buff=my_queue->data[my_queue->front].num;
    my_queue->front=(my_queue->front+1)%N; 
    return 0;  
}
//打印
int print_queue(list_t *my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    int i = my_queue->front;
    while(i!=my_queue->rear){
        printf("%d ",my_queue->data[i].num);
        i = (i+1)%N;
    }
    printf("\n");
    return 0;
}