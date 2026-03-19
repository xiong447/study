#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, const char *argv[])
{
	srand(time(NULL));
	int blue=0;
	int red[6]={0};
	int i=0;
	int j=0;
	for(i=0;i<6;i++){
		red[i]=rand()%33+1;
		for(j=0;j<i;j++){
			if(red[i]==red[j]){
				red[i]=rand()%33+1;
				j=-1;
			}
		}
	}

	int temp = 0;
	for(i=0;i<5;i++){
		for(j=0;j<5-i;j++)
			if(red[j]>red[j+1]){
				temp=red[j];
				red[j]=red[j+1];
				red[j+1]=temp;
			}
	}

	for(j=0;j<6;j++){
		printf("%02d ",red[j]);
	}

	blue=rand()%16+1;
	printf("+ %02d\n",blue);
	return 0;
}
