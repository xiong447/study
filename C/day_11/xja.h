#ifndef __XJA_H__
#define __XJA_H__

// 给类型起别名
typedef int (*xja_t)[7];

void *proc_init(int n);
void get_double_ball_number(xja_t q, int groups);
void red_ball_sort(int *p);
void print_result(xja_t q, int groups);

#endif
