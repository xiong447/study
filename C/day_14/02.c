#include <stdio.h>


char *my_sort(const char *p,const char *s,char *t){
	int i = 0;
	int j = 0;
	int k = 0;
	while(p[i]!=0 &&s[j]!=0) {
		if(p[i]>s[j]){
			t[k] = s[j];
			k++;
			j++;
		}else if(p[i]<s[j]){
			t[k] = p[i];
			k++;
			i++;
		}else if(p[i]==s[j]){
			t[k]=p[i];
			k++;
			t[k]=s[j];
			i++;
			j++;
			k++;
		}
	}
	if(p[i]==0){
		while(s[j]){
			t[k]=s[j];
			k++;
			j++;
		}
	}else if(s[j]==0){
		while(p[i]){
			t[k]=p[i];
			k++;
			i++;
		}
	}
	return t;
}


int main(int argc, const char *argv[])
{
	char temp[256]={0};
	int i = 0;
	char str1[128]="acegik";
	char str2[128]="adfhjlmnxyz";
	printf("%s\n",my_sort(str1,str2,temp));
	return 0;
}
