#ifndef __MY_SEM_H__
#define __MY_SEM_H__

#include <my_head.h>

int my_sem_init(int nums,const char *pathname,char proj_id);
void my_sem_P(int semid,int num);
void my_sem_V(int semid,int num);
void my_sem_destroy(int semid);

#endif