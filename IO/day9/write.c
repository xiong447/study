#include "my_sem.h"

#define MY_PAGE_SIZE 4*1024
int main(int argc, const char *argv[]){
    //获取键值
    key_t my_key = ftok("/home/linux",'A');
    if(-1 == my_key)
        ERR_LOG("ftook error");
    //创建
    int shmid = shmget(my_key,2*MY_PAGE_SIZE,IPC_CREAT|0666);
    if(-1 ==shmid)
        ERR_LOG("shmget error");
    //映射
    char *p = shmat(shmid,NULL,0);
    if((void *)-1 == p)
        ERR_LOG("shmat error");
    //创建信号灯集
    int semid = my_sem_init(2,"/home/linux",'A');

    while(1){
        my_sem_P(semid,0);
        fgets(p,128,stdin);
        p[strlen(p)-1]='\0';
        my_sem_V(semid,1);
        if(!strcmp(p,"quit")){
            break;
        } 
    }
    //取消映射
    if(-1==shmdt(p))
        ERR_LOG("shmdt error");
        if(-1 == shmctl(shmid,IPC_RMID,NULL))
            ERR_LOG("shmctl error");

    my_sem_destroy(semid);
    
    return 0;
}