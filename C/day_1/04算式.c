#include <stdio.h>
int main(){
	int a=0;
	int b=0;
	char c=0;
	printf("请输入算式\n");
	scanf("%d%c%d",&a,&c,&b);
	switch(c){
		case '+':
			printf("%d\n",a+b);
			break;
		case '-':
			printf("%d\n",a-b);
			break;
		case '*':
			printf("%d\n",a*b);
			break;
		case '/':
			printf("%2lf\n",(double)a/(double)b);
			break;
	}
return 0;
}
