#include <my_head.h>

// void *task_func(void *arg){
//     printf("我是子线程\n");
// }

// int main(int argc, const char *argv[]){
//     pthread_t tid = 0;
//     int ret = 0;
//     if(0 !=(ret = pthread_creat(&tid,NULL,task_func,NULL))){
//         printf("pthread_create error : [%d] [%s]\n", ret, strerror(ret));
//         exit(EXIT_FAILURE);
//     }
//     printf("我是主线程\n");
//     sleep(100);


// void *task_func(void *arg){
//     int *p = (int *)arg;
//     printf("我是子线程 %d\n",*p);
// }

// int main(int argc, const char *argv[]){
//     pthread_t tid = 0;
//     int ret = 0;
//     int value = 123;
//     if(0 !=(ret = pthread_creat(&tid,NULL,task_func,&value))){
//         printf("pthread_create error : [%d] [%s]\n", ret, strerror(ret));
//         exit(EXIT_FAILURE);
//     }
//     printf("我是主线程\n");
//     sleep(100);

typedef struct _Msg{
    char gender;
    int id;
    char name[16];
    short score;
}msg_t;
void *task_func(void *arg){
    msg_t *p = (msg_t *)arg;
    printf("我是子线程 %c %d %s %d\n", \
        p->gender, p->id, p->name, p->score);
}

int main(int argc, const char *argv[]){
    msg_t value = {'M', 1001, "zhangsan", 98};
    pthread_t tid = 0;
    int ret = 0;
    if(0 != (ret = pthread_create(&tid, NULL, task_func, &value))){
        printf("pthread_create error : [%d] [%s]\n", ret, strerror(ret));
        exit(EXIT_FAILURE);
    }
    printf("我是主线程 %c %d %s %d\n", \
        value.gender, value.id, value.name, value.score);
    sleep(100);
    return 0;
}