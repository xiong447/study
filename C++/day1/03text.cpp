#include <iostream>
using namespace std;

namespace beijing{
    int person_count = 2000;
    int my_sum(int a,int b){
        return a+b;
    }
    namespace haidian{
        int person_count = 1500;
        int my_sum(int a,int b){
            return a+b+a;
        }
    }
}
int main(int argc,const char *argv[]){
    cout << beijing::person_count << endl;
    cout << beijing::haidian::person_count << endl;
    int x = 10;
    int y = 20;
    cout << beijing::my_sum(x,y) << endl;
    cout << beijing::haidian::my_sum(x,y) <<endl;
}
