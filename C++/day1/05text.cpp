#include <iostream>
using namespace std;

typedef struct _Node{
    int num;
    struct Node *next;
}node_t;

int creat_link(node_t * &p){
    p =(node_t *)malloc(sizeof(node_t));
    p->next = nullptr;
    p->num = 0;
    return 0;
}

int main(int argc,const char *argv[]){
    node_t *phead = nullptr;
    cout << phead << endl;
    creat_link(phead);
    cout << phead << endl;
    return 0;
}