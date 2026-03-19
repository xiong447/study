#include <stdio.h>

int main(int argc, const char *argv[])
{
	int s[3][4]={0};
	int i=0;
	int j=0;
	int min=0;
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			scanf("%d",&s[i][j]);
		}
	}

	min=s[0][0];
	int h=0;
	int l=0;
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			if(s[i][j]<min){
				min=s[i][j];
				h=i;
				l=j;
			}
		}
	}

	printf("最小值%d的行号:%d,列号：%d\n",min,h,l);

	return 0;
}
