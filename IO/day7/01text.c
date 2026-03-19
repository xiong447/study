#include <my_head.h>
//定义
sem_t sem1;
sem_t sem2;
sem_t sem3;

void *text1(void *arg){
    while(1){
        sem_wait(&sem1);
        printf("A");
        fflush(stdout);
        sleep(1);
        sem_post(&sem2);
    }
}
void *text2(void *arg){
    while(1){
        sem_wait(&sem2);
        printf("B");
        fflush(stdout);
        sleep(1);
        sem_post(&sem3);
    }
}
int main(int argc, const char *argv[]){
    sem_init(&sem1,0,1);
    sem_init(&sem2,0,0);
    sem_init(&sem3,0,0);
    pthread_t tid1 = 0;
    pthread_t tid2 = 0;
    int ret;

    if(0 != (ret = pthread_create(&tid1,NULL,text1,NULL))){
        printf("pthread_create error:[%d] [%s]",ret,strerror(ret));
        exit(EXIT_FAILURE);
    }
    if(0 != (ret = pthread_create(&tid2,NULL,text2,NULL))){
        printf("pthread_create error:[%d] [%s]",ret,strerror(ret));
        exit(EXIT_FAILURE);
    }
    while(1){
        sem_wait(&sem3);
        printf("C");
        fflush(stdout);
        sleep(1);
        sem_post(&sem1);
    }
    //销毁
    sem_destroy(&sem1);
    sem_destroy(&sem2);
    sem_destroy(&sem3);
    return 0;
}