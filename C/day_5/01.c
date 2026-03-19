#include <stdio.h>

int func(int x){
	int i=0;
	int sum=0;
	for(i=1;i<=x;i++){
		sum+=i;
	}
	return sum;
}

int main(int argc, const char *argv[])
{
	int n=0;
	scanf("%d",&n);
	int ret=func(n);
	printf("求和为：%d\n",ret);
	return 0;
}
