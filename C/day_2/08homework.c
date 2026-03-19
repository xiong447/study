#include <stdio.h>

int main(int argc, const char *argv[])
{
	int num=100;
	int g=0;
	int s=0;
	int b=0;
	while(num<1000){
		g=num%10;
		s=num%100/10;
		b=num/100;
		if(g*g*g+s*s*s+b*b*b==num){
			printf("%d是水仙花数\n",num);
		}
		num++;
	}

	return 0;
}
