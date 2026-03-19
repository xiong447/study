#include <stdio.h>

int main(int argc, const char *argv[])
{
	int num=0;
	int i=0;
	char buff[10]={0};
	scanf("%s",buff);
	while(buff[i]>='0'&&buff[i]<='9'){
		num=num*10+(buff[i]-'0');
		i++;
	}

	printf("%d\n",num);
	return 0;
}
