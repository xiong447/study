#include <stdio.h>
#include <string.h>
int main(int argc, const char *argv[])
{
	char s[128]={0};
	gets(s);
	int i=0;
	int len=strlen(s);
	int temp=0;
	int j=len-1;
	while(i<j){
		temp=s[i];
		s[i]=s[j];
		s[j]=temp;
		i++;
		j--;
	}
	printf("%s\n",s);
	return 0;
}
