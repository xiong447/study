#include <stdio.h>

int main(int argc, const char *argv[])
{
	int i=0;
	int j=0;
	while(i<6){
		j=0;
		while(j<5){
			putchar('#');
			j++;
		}
		putchar('\n');
		i++;
	}

	return 0;
}
