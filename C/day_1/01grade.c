#include <stdio.h>

int main(){

	int a;
	printf("请输入成绩\n");
	scanf("%d",&a);
	if(a>=90){
		printf("A\n");
	}else if(a>=80){
		printf("B\n");
	}else if(a>=70){
		printf("C\n");
	}else if(a>=60){
		printf("D\n");
	}else{
		printf("不及格\n");
	}

return 0;
}
