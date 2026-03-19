#include <stdio.h>
#include <string.h>

void my_sort(int *p,int len,int flag){
	int temp=0;
	int i=0;
	int j=0;
	if(flag==1){
		for(i=0;i<len-1;i++){
			for(j=0;j<len-1-i;j++){
				if(p[j]<p[j+1]){
					temp=p[j+1];
					p[j+1]=p[j];
					p[j]=temp;
				}
			}
		}
	}else if(flag==0){
		for(i=0;i<len-1;i++){
			for(j=0;j<len-1-i;j++){
				if(p[j]>p[j+1]){
					temp=p[j+1];
					p[j+1]=p[j];
					p[j]=temp;
				}
			}
		}
	}
}
	int main(int argc, const char *argv[]){
		int s[10]={5,1,9,3,7,8,6,2,10,4};

		if(!strcmp(argv[1],"-升序")){
			my_sort(s,10,0);
		}else if(!strcmp(argv[1],"-降序")){
			my_sort(s,10,1);
		}
		int i=0;
		for(i=0;i<10;i++){
			printf("%d\n",s[i]);
		}

		return 0;
}
