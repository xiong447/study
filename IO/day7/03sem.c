#include <my_head.h>

//定义无名信号量
sem_t sem1;
sem_t sem2;
int count = 0;
void *task_func1(void *arg){
    while(1){
        sem_wait(&sem2); // 获取
        sleep(3);
        count++;
        printf("我是生产者线程 [%ld] 生产了一辆汽车 当前剩余汽车 [%d] 辆\n", \
                    pthread_self(), count);
        sem_post(&sem1); // 释放
    }
}
void *task_func2(void *arg){
    while(1){
        sem_wait(&sem1); // 获取
        sleep(5);
        count--;
        printf("我是消费者线程 [%ld] 购买了一辆汽车 当前剩余汽车 [%d] 辆\n", \
                    pthread_self(), count);
        sem_post(&sem2); // 释放
    }
}
int main(int argc, const char *argv[]){
    //初始化
    sem_init(&sem1,0,1);
    sem_init(&sem1,0,0);
    pthread_t tid1,tid2;
    int ret;
    if(0 != (ret = pthread_create(&tid1,NULL,task_func1,NULL))){
        printf("pthread_create : [%d] [%s]",ret,strerror(ret));
        exit(EXIT_FAILURE);
    }
    if(0 != (ret = pthread_create(&tid1,NULL,task_func2,NULL))){
        printf("pthread_create : [%d] [%s]",ret,strerror(ret));
        exit(EXIT_FAILURE);
    }

    //销毁
    sem_destroy(&sem1);
    sem_destroy(&sem2);
    return 0;
}