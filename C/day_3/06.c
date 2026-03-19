#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, const char *argv[])
{
	srand(time(NULL));
	int num =rand()%100+1;
	int sz=0;
	int count=1;
	int min=1;
	int max=100;
	while(1){
		printf("请输入第%d次猜测的结果，范围[%d,%d]\n",count,a,b);
		scanf("%d",&sz);
		if(sz<0||sz>100){
			printf("你别玩了\n");
			break;
		}
		if(sz<num){
			printf("你输入的数小了\n");
			min=sz+1;
		}else if(sz>num){
			printf("你输入的数大了\n");
			max=sz-1;
		}else{
			printf("你猜对了\n");
			break;
		}
		count++;
	}
	return 0;
}
