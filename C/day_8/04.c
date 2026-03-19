#include <stdio.h>

int main(int argc, const char *argv[])
{
	int s[]={1,2,3,4,5};
	printf("%x",*(int*)((int)s+1));
	return 0;
}
