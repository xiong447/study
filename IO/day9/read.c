#include "my_sem.h"

#define MY_PAGE_SIZE 4*1024

int main(int argc, const char *argv[]){
    // 获取键值
    key_t my_key = ftok("/home/linux", 'A');
    if(-1 == my_key)
        ERR_LOG("ftok error");
    // 创建或者获取共享内存
    int shmid = shmget(my_key, 2*MY_PAGE_SIZE, IPC_CREAT|0666);
    if(-1 == shmid)
        ERR_LOG("shmget error");
    // 映射共享内存当当前进程中
    char *p = shmat(shmid, NULL, 0);
    if((void *)-1 == p)
        ERR_LOG("shmat error");

    // 创建信号灯集并初始化
    int semid = my_sem_init(2, "/home/linux", 'A');

    // 使用共享内存
    // 将共享内存的内容打印到终端
    while(1){
        my_sem_P(semid, 1); // 获取1号灯的资源

        printf("共享内存中的内容是:[%s]\n", p);

        my_sem_V(semid, 0); // 释放0号灯的资源

        if(!strcmp(p, "quit")){
            break;
        }
    }
    // 取消映射
    if(-1 == shmdt(p))
        ERR_LOG("shmdt error");
    // 标记销毁 --只有当最后一个进程将该共享内存取消映射时 才会被销毁
    if(-1 == shmctl(shmid, IPC_RMID, NULL))
        ERR_LOG("shmctl error");
    // 删除信号灯集
    my_sem_destroy(semid);

    return 0;
}