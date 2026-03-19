#include <stdio.h>
#include <string.h>

int main(int argc, const char *argv[])
{
	char s[128] = {0};
	gets(s);
	int i=0;
	int j=strlen(s)-1;
	while(i<j){
		if(s[i] != s[j]){
			break;
		}
		i++;
		j--;
	}
	if(i<j){
		printf("不是回文数\n");
	}else{
		printf("是回文数");
	}

	return 0;
}
