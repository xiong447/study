#include <stdio.h>
#if 0
void my_strcat(char*p,char*s){
	int i=0;
	while(p[i]){
		i++;
	}
	int j=0;
	while(s[j]){
		p[i]=s[j];
		i++;
		j++;
	}p[i]=s[j];
}
#endif

#if 1
void my_strcat(char*p,char*s){
	while(*p++);
	p--;
	while(*p++ = *s++);
}
#endif

int main(int argc, const char *argv[])
{
	char s1[20]="hello";
	char s2[20]="beijing";
	my_strcat(s1,s2);
	printf("%s\n",s1);
	return 0;
}
