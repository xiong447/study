#include <iostream>
using namespace std;

int my_sum(int x,int y){
    return x+y;
}

double my_sum(double x,double y){
    return x+y;
}

double my_sum(int x,double y){
    return x+y;
}

double my_sum(double x,int y){
    return x+y;
}

int main(int argc, const char *argv[]){
    int a = 10;
    int b = 20;
    double c = 10.1;
    double d = 20.1;

    cout << my_sum(a,b) << endl; 
    cout << my_sum(c,d) << endl;
    cout << my_sum(a,c) << endl;
    cout << my_sum(d,b) << endl;
    
    return 0;
}