#include <stdio.h>

int main(){
	int a,b,c;
	printf("请输入三条边长\n");
	scanf("%d %d %d",&a,&b,&c);
	if((a+b)>c&&(b+c)>a&&(a+c)>b){
		printf("能构成三角形\n");
		if((a==b)||(b==c)){
			printf("等边\n");
		}else if((a==b)||(b==c)||(b==c)){
			printf("等腰\n");
		}else if((a*a+b*b==c*c)||(c*c+b*b==a*a)||(a*a+c*c==b*b)){
			printf("直角\n");
		}else{
			printf("普通\n");
		}
	}else{
		printf("不能构成三角形\n");
	}

return 0;
}
