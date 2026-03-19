#include <stdio.h>
#include <stdlib.h>
int main(int argc, const char *argv[])
{
	int num=0;

	if(*argv[2]=='+'){
		num=atoi(argv[1])+atoi(argv[3]);
	}else if(*argv[2]=='-'){
		num=atoi(argv[1])-atoi(argv[3]);
	}
	printf("%d\n",num);

	return 0;
}
