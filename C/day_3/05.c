#include <stdio.h>

int main(int argc, const char *argv[])
{
	int num=0;
	int i=0;
	for(num=2;num<=100;num++){
		for(i=2;i<num;i++){
			if(num%i==0){
				break;
			}
		}
		if(i==num){
			printf("%d是质数\n",num);
		}
	}

	return 0;
}
