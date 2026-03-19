#include <stdio.h>

int main(){
	int i=1,sum=0;
loop:
	sum+=i;
	i++;
	if(i<101){
		goto loop;
	}
	printf("%d\n",sum);

return 0;
}
