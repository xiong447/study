#include <my_head.h>

//定义互斥锁
pthread_mutex_t lock;

int money  = 1000;

void *task_func_1(void *arg){
    while(1){
        pthread_mutex_lock(&lock);//上锁
        if(money >= 50){
            money -= 50;
            printf("张三取走了50元 还剩 %d 元\n", money);
        }else{
            printf("不够50了 张三取钱失败\n");
            pthread_mutex_unlock(&lock); // 线程结束前 也要先解锁 否则会导致死锁问题
            break;
        }
        pthread_mutex_unlock(&lock);//解锁
        sleep(1);
    }
    pthread_exit(NULL);
}

void *task_func_2(void *arg){
    while(1){
        pthread_mutex_lock(&lock); // 上锁
        if(money >= 100){
            money -= 100;
            printf("李四取走了100元 还剩 %d 元\n", money);
        }else{
            printf("不够100了 李四取钱失败\n");
            pthread_mutex_unlock(&lock);
            break;
        }
        pthread_mutex_unlock(&lock); // 解锁
        sleep(1);
    }
    pthread_exit(NULL);
}

int main(int argc, const char *argv[]){
    //初始化
    pthread_mutex_init(&lock,NULL);
    pthread_t tid1,tid2;
    int ret = 0;
    if(0 != (ret = pthread_create(&tid1,NULL,task_func_1,NULL))){
        printf("pthread_creat error:[%d] [%s]",ret,strerror(ret));
        exit(EXIT_FAILURE);
    }
    if(0 != (ret = pthread_create(&tid1,NULL,task_func_2,NULL))){
        printf("pthread_creat error:[%d] [%s]",ret,strerror(ret));
        exit(EXIT_FAILURE);
    }
    pthread_join(tid1,NULL);
    pthread_join(tid2,NULL);

    //销毁
    pthread_mutex_destory(&lock);
    return 0;
}