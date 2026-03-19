#include <stdio.h>

#if 0
void my_strcpy(char *p,char *s){
	int i=0;
	while(s[i]){
		p[i]=s[i];
		i++;
	}p[i]=s[i];
}
#endif


#if 0
void my_strcpy(char *p,char *s){
	int i=0;
	while(*(s+i)){
		p[i]=s[i];
		i++;
	}p[i]=s[i];
}
#endif

#if 1
void my_strcpy(char *p,char *s){
	while(*p++ = *s++);//当等式右边为0时结束循环
}
#endif

int main(int argc, const char *argv[]){
	char s1[10]="hello";
	char s2[10]="beijing";
	my_strcpy(s1,s2);
	printf("%s\n",s1);
	return 0;
}
