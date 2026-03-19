#include "link_list.h"

// 创建链表节点的函数--使用地址传参实现  返回值方式也能实现 很简单课下自己写
int create_node(node_t **p, int num){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    *p = (node_t *)malloc(sizeof(node_t));
    if(NULL == *p){
        printf("内存分配失败\n");
        return -1;
    }
    (*p)->data = num;
    (*p)->next = NULL;
    return 0;
}

// 向链表中插入元素(头插)
int insert_list_by_head(node_t *phead, int num){
    if(NULL == phead){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    // 创建新节点
    node_t *pnew = NULL;
    create_node(&pnew, num);
    // 执行头插
    pnew->next = phead->next;
    phead->next = pnew;
    return 0;
}

// 打印链表中所有元素--实际不需要 只是学习阶段用来看现象的
int print_list(node_t *phead){
    if(NULL == phead){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    node_t *ptemp = phead->next; 
    while(NULL != ptemp){
        printf("%d  ", ptemp->data);
        ptemp = ptemp->next; // 这行代码的作用在链表操作中真重要 类似于顺序表下标 i++
    }
    printf("\n");
    return 0;
}

// 向链表中插入元素(尾插)
int insert_list_by_tail(node_t *phead, int num){
    if(NULL == phead){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    // 先遍历链表 找到最后一个节点
    node_t *ptemp = phead;
    while(NULL != ptemp->next){
        ptemp = ptemp->next;
    }
    // 创建新节点
    node_t *pnew = NULL;
    create_node(&pnew, num);
    // 让最后一个节点的指针域指向新节点
    ptemp->next = pnew;
    return 0;
}

// 向链表中插入元素(任意位置插)
int insert_list_by_pos(node_t *phead, int pos, int num){
    // 入参合法性检查
    if(NULL == phead){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    // 插入位置合理性检查
    // 左侧位置合法性
    if(pos < 0){
        printf("位置不合理 插入失败\n");
        return -1;
    }
    // 一边找待插入位置的前一节点 一边判断右侧位置合法性
    node_t *ptemp = phead;
    int i = 0;
    // 如果想在pos位插入元素 应该保证 ptemp = ptemp->next; 执行pos次后 ptemp不是NULL
    for(i = 0; i < pos; i++){
        if(NULL == ptemp->next){
            break;
        }
        ptemp = ptemp->next;
    }
    if(i < pos){
        printf("位置不合理 插入失败\n");
        return -1;
    }
    // 创建新节点
    node_t *pnew = NULL;
    create_node(&pnew, num);
    // 执行插入操作
    pnew->next = ptemp->next;
    ptemp->next = pnew;
    return 0;
}

// 删除链表中的元素(头删)
int delete_list_by_head(node_t *phead){
    if(NULL == phead){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    if(NULL == phead->next){
        printf("表空 删除失败\n");
        return -1;
    }
    node_t *pdel = phead->next;
#if 0
    phead->next = pdel->next;
#else
    // 上下两行代码是等价的
    phead->next = phead->next->next;
    // 注意 phead->next->next 要保证 phead->next不为NULL 才能再取next !!!
#endif
    free(pdel);
    pdel = NULL;
    return 0;
}
//尾删
int delete_list_by_tail(node_t *phead){
    if(NULL == phead){
        printf("输入为空，请检查");
        return -1;
    }
        if(NULL == phead->next){
        printf("表空 删除失败\n");
        return -1;
    }
    node_t *ptemp=phead;
    while(NULL!=ptemp->next->next){
        ptemp=ptemp->next;
    }
    free(ptemp->next);
    ptemp->next=NULL;
   
    return 0;
}
//在任意位置删除
int delete_list_by_position(node_t *phead,int pos){

    if(NULL==phead){
        printf("输入为空，请检查");
        return -1;
    }
    if(NULL==phead->next){
        printf("表为空无法删除");
        return -1;
    }
    if(pos<0){
        printf("位置不合理 删除失败");
        return -1;
    }
    node_t *ptemp = phead;
    for(int i = 0; i < pos; i++){
        if(NULL == ptemp->next->next){
            printf("位置不合理 删除失败\n");
            return -1;
        }
        ptemp = ptemp->next;
    }
    node_t *pdel = ptemp->next;
    ptemp->next = pdel->next;
    free(pdel);
    pdel = NULL;

    return 0;
}
//修改任意位置的元素
int modify_list_by_position(node_t *phead,int pos,int num){
    if(NULL==phead){
        printf("输入为空，请检查");
        return -1;
    }
    if(pos<0){
        printf("修改位置不合理");
        return -1;
    }
    if(NULL==phead->next){
        printf("表为空无法修改");
        return -1;
    }
    node_t *ptemp=phead;
    int i = 0;
    for(i=0;i<pos;i++){
        if(NULL == ptemp->next){
            printf("位置不合理 修改失败\n");
            return -1;
        }
        ptemp = ptemp->next;
    } 
    ptemp->data=num;
    return 0;
}