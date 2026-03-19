#include <stdio.h>

void my_strcpy(char*p,char*s){
	int i=0;
	while(s[i]){
		p[i]=s[i];
		i++;
	}
	p[i]=0;
}
int main(int argc, const char *argv[])
{
	char s1[20] = "hello world";
	char s2[10] = "beijing";
	printf("拷贝前: s1 = [%s]\n", s1); // hello world
	printf("拷贝前: s2 = [%s]\n", s2); // beijing

	my_strcpy(s1, s2);

	printf("拷贝后: s1 = [%s]\n", s1); // beijing
	printf("拷贝后: s2 = [%s]\n", s2); // beijing
	return 0;
}
