#include <stdio.h>

int main(int argc, const char *argv[])
{
	int i=1;
	int num=0;
	printf("请输入一个数");
	scanf("%d",&num);
	while(i<=num){
		if(num%i==0){
			printf("%d ",i);
		}
		i++;
	}
	return 0;
}
