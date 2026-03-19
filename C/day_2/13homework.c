#include <stdio.h>

int main(int argc, const char *argv[])
{
	int i = 0;
	int j = 0;
	char value = 0;
	while(i<6){
		j=0;
		while(j<i){
			putchar('#');
			j++;
		}
		j=0;
		while(j<6-i){
			putchar('F'-j);
			j++;
		}
		putchar('\n');
		i++;
	}
		
	return 0;
}
