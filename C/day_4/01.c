#include <stdio.h>

int main(int argc, const char *argv[])
{
	int s[10];
	int i=0;
	int max=s[0];
	for(i=0;i<10;i++){
		scanf("%d",&s[i]);
	}
	for(i=1;i<10;i++){
		if(max<=s[i]){
			max=s[i];
		}
	}
	printf("最大值为%d\n",max);
	return 0;
}
