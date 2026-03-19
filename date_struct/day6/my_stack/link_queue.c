#include "link_queue.h"

//创建
int create_queue(queue_t **my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }
    *my_queue=(queue_t*)malloc(sizeof(queue_t));
    if(NULL==*my_queue){
        printf("内存分配失败\n");
        return -1;
    }
    (*my_queue)->rear=NULL;
    (*my_queue)->front=NULL;
    (*my_queue)->count=0;
    return 0;
}
//清空
int clean_queue(queue_t *my_queue){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    } 
    node_t *ptemp=NULL;
    while(NULL!=my_queue->front){
        ptemp=my_queue->front;
        my_queue->front=ptemp->next;
        free(ptemp);
    }
    ptemp=NULL;
    my_queue->rear=NULL;
    my_queue->count=0;
    return 0;
}
//销毁
int destroy_queue(queue_t **my_queue){
    if(NULL==my_queue||NULL==*my_queue){
        printf("入参为空，请检查\n");
        return -1;
    } 
    clean_queue(*my_queue);
    free(*my_queue);
    *my_queue=NULL;
    return 0;
}
//入队列
int push_queue(queue_t *my_queue, int num){
    if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    } 
    node_t *pnew =(node_t *)malloc(sizeof(node_t));
    if(NULL==pnew){
        printf("内存分配失败\n");
        return -1;
    }
    pnew->data = num;
    pnew->next = NULL;
    if (my_queue->rear == NULL) {
        my_queue->front = pnew;
        my_queue->rear = pnew;
    } else {
        my_queue->rear->next = pnew;
        my_queue->rear = pnew;
    }
    my_queue->count++;
    return 0;
}
//判断是否为空
int is_empty(queue_t *my_queue){
     if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    } 
    return NULL==my_queue->rear ? 1:0;
}
//出队列
int pop_queue(queue_t *my_queue, int *buff){
     if(NULL==my_queue||NULL==buff){
        printf("入参为空，请检查\n");
        return -1;
    } 
    if(is_empty(my_queue)){
        //printf("队列为空\n");
        return -1;
    }
    *buff=my_queue->front->data;
    node_t *ptemp=my_queue->front;
    my_queue->front=ptemp->next;
    free(ptemp);
    ptemp=NULL;
    my_queue->count--;
    if(NULL==my_queue->front){
        my_queue->rear=NULL;
    }
    return 0;
}
int print_queue(queue_t *my_queue){
     if(NULL==my_queue){
        printf("入参为空，请检查\n");
        return -1;
    }  
    node_t *ptemp = my_queue->front;
    while(NULL!=ptemp){
        printf("%d ",ptemp->data);
        ptemp=ptemp->next;
    } 
    printf("\n");
    return 0;
}