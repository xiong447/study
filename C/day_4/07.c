#include <stdio.h>

int main(int argc, const char *argv[])
{
	int s[10][10]={0};
	int i=0;
	int j=0;
	for(i=0;i<10;i++){
		s[i][0]=1;
		for(j=1;j<=i;j++){
			s[i][j]=s[i-1][j-1]+s[i-1][j];
		}
	}
	for(i=0;i<10;i++){
		for(j=0;j<=i;j++){
			printf("%-4d",s[i][j]);
		}
		printf("\n");
	}
	return 0;
}
