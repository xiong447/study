#include <stdio.h>


void my_swap(int *p,int *s){
	int temp=0;
	temp=*p;
	*p=*s;
	*s=temp;
}
int main(int argc, const char *argv[])
{
	int a = 10;
	int b = 20;
	my_swap(&a,&b);
	printf("a = %d  b = %d\n", a, b); // 20 10

	return 0;
}
