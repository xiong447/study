#include <stdio.h>

int main(int argc, const char *argv[])
{
	int s[10] = {5, 7, 3, 8, 1, 9, 4, 2, 10, 6};
	// 排序前
	int i = 0;
	for(i = 0; i < 10; i++){
		printf("%d ", s[i]);
	}
	printf("\n");

	// 先完成一趟排序
	int c=0;
	int j=0;
	for(i=0;i<9;i++){
		for(j=0;j<9-i;j++)
			if(s[j]>s[j+1]){
				c=s[j];
				s[j]=s[j+1];
				s[j+1]=c;
		}
	}

	// 排序后
	for(i = 0; i < 10; i++){
		printf("%d ", s[i]);
	}
	printf("\n");

	return 0;
}
