#include <iostream>
using namespace std;

template <typename T1,typename T2>

class myPair{
    public:
        T1 key;
        T2 value;
        myPair(){}
        myPair(T1 k,T2 v):key(k),value(v){}
        ~myPair(){}
        void show();
};

template <typename T1,typename T2>
void myPair<T1,T2>::show(){
    cout << key << endl;
    cout << value << endl;
}


int main(int argc, const char *argv[]){
    myPair<int,int>s1(10,20);
    s1.show();



    myPair<double,int>s2(1.1,20);
    s2.show();

    return 0;
}