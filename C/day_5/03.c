#include <stdio.h>

long my_strlen(char *s){
	int count=0;
	while(s[count]){
		count++;
	}
	return count;
}

int main(int argc, const char *argv[])
{
	char s2[] = "hello\0world";
	printf("%ld\n", my_strlen(s2));
	return 0;
}
