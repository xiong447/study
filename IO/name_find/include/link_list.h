#ifndef __LINK_LIST_H__
#define __LINK_LIST_H__

typedef struct _Node{
    char name[32];
    struct _Node *next;
}node_t;

int create_node(node_t **p);
int load_name(const char *soft_install_path, const char *file_name, node_t *phead);

#endif