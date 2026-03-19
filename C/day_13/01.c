#include <stdio.h>

union Test{
	short a;
	char b;
};

int main(int argc, const char *argv[])
{
	union Test t;
	t.a= 0x0102;
	if(t.b==0x02){
		printf("小端存储\n");
	}else if(t.b==0x01){
		printf("大端存储\n");
	}

	return 0;
}
