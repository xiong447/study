#include <iostream>
using namespace std;

int main(int argc,const char *argv[]){

    while(1){
        cout << "请输入一个字符:";
        char num;
        cin >> num;
        if(num >='a' && num <='z'){
            num -= ('a' - 'A');
            cout << num << endl;
        }else if (num >='A'&& num <='Z'){
            num += ('a' - 'A');
            cout << num << endl;
        }else if(num >= '0' && num <='9'){
            cout << num -'0' << endl;
        }else {
            cout << "-"<< endl;
        }
    }

    return 0;
}