#include "link_list.h"

int main(int argc, const char *argv[]){
    node_t *phead = NULL;
    create_node(&phead, -1);
    printf("phead = %p\n", phead);
    return 0;
}