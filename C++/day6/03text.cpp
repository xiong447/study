#include <iostream>
using namespace std;

template <typename T>
T my_add(T x,T y){
    return x+y;
}

int main(int argc, const char *argv[]){
    cout << my_add<int>(10,20) << endl;
    cout << my_add<double>(10.10,20.50) << endl;
    return 0;
}