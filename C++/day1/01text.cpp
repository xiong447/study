#include <iostream>
using namespace std;

int main(int argc,const char *argv[]){

    int buff[20] = {0};
    buff[0] = 1;
    buff[1] = 1;
    int i = 2;

    for(i = 2;i < 20 ; i++){
        buff[i] = buff[i-1] + buff[i-2];
    }

    for(i = 0;i < 20;i++){
        cout << buff[i] << " ";   
    }
    
    cout << endl;

    return 0;
}