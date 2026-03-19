#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, const char *argv[])
{
	// 设置随机种子
	srand(time(NULL));
	int i = 0;
	int j = 0;

	// 用来保存红球的号码
	int red[6] = {0};
	// 用来保存蓝球的号码
	int blue = 0;

	// 获取红球号码
	for(i = 0; i < 6; ){ // 表达式3不写了
		red[i] = rand() % 33 + 1;
		for(j = 0; j < i; j++){
			if(red[j] == red[i]){
				break;
			}
		}
        // j==i 说明上面的循环是自然结束的 也就是前面没有数与新数重复
		if(j == i){
			i++;
		}
        // 如果 j!=i 就说明前面有数与新数重复 那么只要i不自增 
        // 新的数就把第i位的数覆盖了
	}
	
	// 获取蓝球号码
	blue = rand() % 16 + 1;

	// 输出红球号码
	for(i = 0; i < 6; i++){
		printf("%02d ", red[i]);
	}
	// 输出蓝球号码
	printf("+ %02d\n", blue);

	return 0;
}
