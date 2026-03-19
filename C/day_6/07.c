#include <stdio.h>
#include <string.h>

int main(int argc, const char *argv[])
{
	char s[128] = {0};
	gets(s);
	int len = strlen(s);
	int i = 0;
	int j = len-1;
	char temp = 0;
	int k = 0;
	while(i<j){
		temp = s[i];
		s[i] = s[j];
		s[j] = temp;
		i++;
		j--;
	}
	while(1){
		i = k;
		j = k;
		while(s[j]!=' '&&s[j]!='\0'){
			j++;
		}k = j+1;
		j--;
		while(i<j){
			temp = s[i];
			s[i] = s[j];
			s[j] = temp;
			i++;
			j--;
		}
		if(s[k-1]=='\0'){
			break;
		}
	}
	printf("%s\n",s);

	return 0;
}
