#include <stdio.h>

int main(){
	/*int value=0;
	printf("请输入一个三位数字\n");
	scanf("%d",&value);
	int a=value%10;
	int b=value%100/10;
	int c=value/100;
	if(a*a*a+b*b*b+c*c*c==value){
		printf("%d是水仙花数\n",value);
	}else{
		printf("%d不是水仙花数\n",value);
	}*/

	int i=0;
	for(i=100;i<1000;i++){
		int a=i%10;
		int b=i%100/10;
		int c=i/100;
		if(a*a*a+b*b*b+c*c*c==i){
			printf("%d是水仙花数\n",i);
		}
	}
return 0;
}
