#include <stdio.h>

int main(int argc, const char *argv[]){
    char buff[256]={0};
    printf("请输入一串小写字母字符串\n");
    gets(buff);
    int i = 0;
    int j = 0;
    char num[26]={0};
    while(buff[i]){
        for(j=0;j<26;j++){
            if('a'+ j==buff[i]){
                num[j]++;
            }
        }
    }
    while(k<26){
        printf("%c %d",temp,num[j]);
        temp++;
        j++;
    }
    return 0;
}