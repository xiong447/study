#include <iostream>
#include <string>
using namespace std;

int main(int argc, const char *argv[]){
    cout << "请输入一个字符串" << endl;
    string num;
    cin >> num;

    int i =0;
    for(i = 0; i< num.size();i++){
        if(num[i] >='a' && num[i] <='z'){
            num[i] -= ('a' - 'A');
        }else if (num[i] >='A'&& num[i] <='Z'){
            num[i] += ('a' - 'A');
        }else if(num[i] >= '0' && num[i] <='9'){
            num[i] = '0';
        }else {
            num[i] = '-';
        }
    }
    cout << num << endl;
    return 0;
}