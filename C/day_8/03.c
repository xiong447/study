#include <stdio.h>

int main(int argc, const char *argv[])
{
	char s[128]={0};
	gets(s);
	char *p =s;
	while(*p++);
	p--;
	p-=3;
	char *j =s;
	while(j<p){
		for(int i=0;i<3;i++){
			 char temp =*(p+i);
			*(p+i)=*(j+i);
			*(j+i)=temp;
		}
		j+=3;
		p-=3;
	}
	printf("%s\n",s);
	return 0;
}
