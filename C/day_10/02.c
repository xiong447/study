#include <stdio.h>
#include <stdlib.h>
int main(int argc, const char *argv[])
{
	int i=0;
	int j=0;
	char str_lvalue[32] = {0};
	char opt = 0;
	char str_rvalue[32] = {0};
	while(argv[1][i]>='0' && argv[1][i]<='9'&&argv[1][i]!='\0'){
		str_lvalue[i]=argv[1][i];
		i++;
	}
	opt = argv[1][i];
	i++;
	while(argv[1][i]>='0'&&argv[1][i]<='9'&&argv[1][i]!='\0'){
		str_rvalue[j]=argv[1][i];
		i++;
		j++;
	}
	if(opt=='+'){
		printf("%d\n",atoi(str_lvalue)+atoi(str_rvalue));
	}else if(opt=='-'){
		printf("%d\n",atoi(str_lvalue)-atoi(str_rvalue));
	}
	return 0;
}
