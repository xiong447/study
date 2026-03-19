#include <stdio.h>
#include <stdlib.h>

int *my_get_date(int s){
	int *p=(int *)malloc(sizeof(int)*s);
	int i=0;
	if(NULL==p){
		printf("内存分配失败");
		return NULL;
	}
	while(i<s){
		p[i]=i+1;
		i++;
	}
	return p;
}

int main(int argc, const char *argv[])
{
	int n=0;
	printf("请输入元素个数");
	scanf("%d",&n);
	int *q=my_get_date(n);
	int i=0;
	for(i=0;i<n;i++){
		printf("%d",q[i])
	}
	printf("\n")
	return 0;
}
