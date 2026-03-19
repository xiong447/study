#include <stdio.h>

int main(int argc, const char *argv[])
{
	int i=1;
	int num=0;
	int sum=0;
	printf("请输入一个数：\n");
	scanf("%d",&num);
	while(i<num){
		if(num%i==0){
			sum+=i;
		}
		i++;
	}
	if(sum==num){
		printf("%d是一个完数\n",num);
	}else{
		printf("%d不是一个完数\n",num);
	}

	return 0;
}
