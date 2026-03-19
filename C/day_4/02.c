#include <stdio.h>

int main(int argc, const char *argv[])
{
	int i=0;
	int s[20]={1,1};
	for(i=2;i<20;i++){
		s[i]=s[i-1]+s[i-2];
	}
	for(i=0;i<20;i++){
		printf("%d\n",s[i]);
	}

	return 0;
}
