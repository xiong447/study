#include <stdio.h>

int main(int argc, const char *argv[])
{
	char s[20]={0};
	gets(s);
	int i=0;
	int D=0;
	int d=0;
	int num=0;
	int f=0;
	while(s[i]){
		if(s[i]>='A'&&s[i]<='Z'){
			D++;
		}else if(s[i]>='a'&&s[i]<='z'){
			d++;
		}else if(s[i]>='0'&&s[i]<='9'){
			num++;
		}else{
			f++;
		}
		i++;
	}
		printf("大写字母%d\n",D);
		printf("小写字母%d\n",d);
		printf("数字%d\n",num);
		printf("符号%d\n",f);
	return 0;
}
