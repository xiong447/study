#ifndef __LOOP_QUEUE_H__
#define __LOOP_QUEUE_H__

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 5

typedef struct _Node{
    int num;
}node_t;

typedef struct _List{
    node_t data[N];
    int rear;
    int front;
}list_t;


int create_queue(list_t **my_queue);
int clean_queue(list_t *my_queue);
int destroy_queue(list_t **my_queue);
int is_full(list_t *my_queue);
int push_queue(list_t *my_queue,int buff);
int is_empty(list_t *my_queue);
int pop_queue(list_t *my_queue,int *buff);
int print_queue(list_t *my_queue);

#endif