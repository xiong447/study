#include <my_head.h>

#define MY_PAGE_SIZE 4*1024

int main(int argc, const char *argv[]){
    //获取键值
    key_t my_key = ftok("/home/linux",'A');
    if(-1==my_key)
        ERR_LOG("ftok error");
    //创建共享内存
    int shmid = shmget(my_key,2*MY_PAGE_SIZE,IPC_CREAT|0666);
    if(-1 == shmid)
        ERR_LOG("shmid error");
    //映射共享内存到当前进程中
    char *p = shmat(shmid,NULL,0);
    if((void *)-1==p)
        ERR_LOG("shmat error");
    while(1){
        fgets(p,128,stdin);
        p[strlen(p)-1]='\0';
        if(!strcmp(p, "quit")){
            break;
        }
    }
    // 取消映射
    if(-1 == shmdt(p))
        ERR_LOG("shmdt error");
    // 销毁
    if(-1 == shmctl(shmid, IPC_RMID, NULL))
        ERR_LOG("shmctl error");
    return 0;
}