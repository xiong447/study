#include <stdio.h>

int main(){
	int i=0;
	int j=0;
	int k=0;
	for(i=0;i<6;i++){
		for(j=0;j<i;j++){
			putchar('#');
		}
		for(k=0;k< 6-i;k++){
			putchar(70-k);
		}
		putchar('\n');
	}

return 0;
}
