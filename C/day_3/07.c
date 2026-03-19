#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, const char *argv[])
{
	srand(time(NULL));
	int num=0;
	int count=0;
	int red1=0;
	int red2=0;
	int red3=0;
	int red4=0;
	int red5=0;
	int red6=0;
	int blue=rand()%16+1;
	while(count<6){
		num=rand()%33+1;
		if (num != red1 && num != red2 && num != red3 && \
				num != red4 && num != red5 && num != red6) {
			if (count == 0) red1 = num;
			else if (count == 1) red2 = num;
			else if (count == 2) red3 = num;
			else if (count == 3) red4 = num;
			else if (count == 4) red5 = num;
			else if (count == 5) red6 = num;
			count++;
		}
	}	
	printf("%02d %02d %02d %02d %02d %02d + %02d\n",\
			red1,red2,red3,red4,red5,red6,blue);
	return 0;

}
