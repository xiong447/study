#include <stdio.h>
#include <string.h>

int main(int argc, const char *argv[])
{
    char s[128] = {0};
    gets(s);
    int j = strlen(s) - 1;
    int i = 0;
	while(i<j){
		if(s[i]!=s[j-2]){
			break;
		}else{
			if((i+1)%3==0){
				j=j-5;
				i++;
			}else{
				i++;
				j++;
			}
		}
	}
	if(i<j){
		printf("不是");
	}else{
		printf("是");
	}
    return 0;
}
