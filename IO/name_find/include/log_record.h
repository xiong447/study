#ifndef __LOG_RECORD_H__
#define __LOG_RECORD_H__

int write_log(const char *soft_install_path, const char *choose_name);
int write_where_log(const char *soft_install_path, const char *cur_name_list_file, const char *new_name);

#endif