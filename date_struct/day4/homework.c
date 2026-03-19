#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct kill{
    int data;
    struct kill *next;
}kill_t;

int main(int argc, const char *argv[]){
    if(3!=argc){
        printf("格式：%s 总个数 数到几",argv[0]);
        return -1;
    }
    int total_num = atoi(argv[1]);
    int kill_num = atoi(argv[2]);

    if(1>total_num||1>kill_num){
        printf("输入数据不合理");
        return -1;
    }
    //创建循环链表
    kill_t *phead = malloc(sizeof(kill_t));
    if(NULL==phead){
        printf("内存分配失败");
        return -1;
    }
    kill_t *p=phead;
    p->data=1;
    p->next=NULL;
    kill_t *ptail=phead;
    for(int i=2;i<=total_num;i++){
        kill_t *pnew = malloc(sizeof(kill_t));
        if(NULL==pnew){
            printf("内存分配失败");
            return -1;
        }
        kill_t *s=pnew;
        pnew->data=i;
        pnew->next=NULL;
        ptail->next=pnew;
        ptail=pnew;
    }
    ptail->next=phead;

    //打印
    kill_t *ptemp=phead;
    do{
        printf("%d ",ptemp->data);
        ptemp=ptemp->next;
    }while(ptemp!=phead);
    printf("\n");
    //淘汰
    kill_t *pnew=phead;
    int count=1;
    int num=1;
    while(phead->next != phead){
        if(kill_num==count){
            printf("第%d淘汰的是%d\n",num,phead->data);
            pnew->next=phead->next;
            free(phead);
            phead=pnew->next;
            num++;
            count=1;
        }else{
            count++;
            pnew=phead;
            phead=phead->next;
        }
    }
    printf("幸存者为%d\n",phead->data);
    free(phead);
    phead=NULL;
    return 0;
}