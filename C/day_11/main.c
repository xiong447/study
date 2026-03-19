#include <stdio.h>
#include <stdlib.h>
#include "xja.h"

int main(int argc, const char *argv[])
{
	if(2 != argc){
		printf("Usage : %s 号码组数\n", argv[0]);
		return -1;
	}
	
	// 获取用户输入的组数
	int group = atoi(argv[1]);

	// 初始化
	xja_t p = proc_init(group);

	// 获取号码
	get_double_ball_number(p, group);

	// 排序
	for(int i = 0; i < group; i++){
		red_ball_sort(p[i]);
	}
	
	// 输出
	print_result(p, group);

	// 释放空间
	free(p);
 
	return 0;
}
