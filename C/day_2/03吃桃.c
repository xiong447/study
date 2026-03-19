#include <stdio.h>

int main(){
	int i=9;
	int num=1;
	printf("第10天有1个桃\n");
	while(i>0){
		num=(num+1)*2;
		printf("第%d天有%d个桃\n",i,num);
		i--;
	}

return 0;
}
