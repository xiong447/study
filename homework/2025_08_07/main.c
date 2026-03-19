#include "link_list.h"

int main(int argc, const char *argv[]){
    node_t *phead = NULL; // 保存头结点的首地址
    // 创建头结点
    create_node(&phead, -1);
    printf("phead = %p\n", phead); // 非NULL

    // 测试头插
    insert_list_by_head(phead, 10);
    insert_list_by_head(phead, 20);
    insert_list_by_head(phead, 30);
    insert_list_by_head(phead, 40);
    print_list(phead); // 40 30 20 10

    // 测试尾插
    insert_list_by_tail(phead, 50);
    insert_list_by_tail(phead, 60);
    insert_list_by_tail(phead, 70);
    print_list(phead); // 40 30 20 10 50 60 70

    // 测试任意位置插入
    insert_list_by_pos(phead, 8, 100); // 报错 位置不合理
    insert_list_by_pos(phead, 7, 200);
    insert_list_by_pos(phead, 2, 300);
    print_list(phead); // 40 30 300 20 10 50 60 70 200

    // 测试头删
    delete_list_by_head(phead);
    delete_list_by_head(phead);
    delete_list_by_head(phead);
    print_list(phead); // 20 10 50 60 70 200
    delete_list_by_tail(phead);
    delete_list_by_tail(phead);
    delete_list_by_tail(phead);
    print_list(phead);// 20 10 50
    delete_list_by_position(phead,3);//位置不合理
    delete_list_by_position(phead,2);
    delete_list_by_position(phead,0);
    print_list(phead);//10
    insert_list_by_tail(phead, 50);
    insert_list_by_tail(phead, 60);
    insert_list_by_tail(phead, 70);
    print_list(phead);//10 50 60 70
    modify_list_by_position(phead,5,30);//位s置不合理
    modify_list_by_position(phead,4,30);
    modify_list_by_position(phead,1,20);
    print_list(phead);//20 50 60 30
    return 0;
}