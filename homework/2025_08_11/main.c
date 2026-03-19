#include "loop_queue.h"

int main(int argc, const char *argv[]){
    list_t *my_queue=NULL;
    create_queue(&my_queue);
    //入队列
    push_queue(my_queue,1);
    push_queue(my_queue,2);
    push_queue(my_queue,3);
    push_queue(my_queue,4);
    push_queue(my_queue,5);//队列已满
    print_queue(my_queue);//
    //出队列
    int value = 0;
    pop_queue(my_queue,&value);
    printf("%d\n",value);//1
    pop_queue(my_queue,&value);
    printf("%d\n",value);//2
    pop_queue(my_queue,&value);
    printf("%d\n",value);//3
    pop_queue(my_queue,&value);
    printf("%d\n",value);//4
    pop_queue(my_queue,&value);//表空
    //清空
    clean_queue(my_queue);
    print_queue(my_queue);
    //销毁
    destroy_queue(&my_queue);
    printf("%p\n",my_queue);//为空
    return 0;
}