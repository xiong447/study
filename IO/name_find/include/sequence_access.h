#ifndef __SEQUENCE_ACCESS_H_
#define __SEQUENCE_ACCESS_H_

#include "link_list.h"

int get_sequence_name(const char *soft_install_path, const char *cur_name_list_file, char *buff, node_t *phead);

#endif