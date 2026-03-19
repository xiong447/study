#include <iostream>
#include "Cuboid.h"
using namespace std;

bool judge(Cuboid &s1, Cuboid &s2){
    if(s1.get_length() == s2.get_length() && 
       s1.get_weight() == s2.get_weight() && 
       s1.get_hight() == s2.get_hight()){
        return true;
    }
    return false;
}

int main(int argc, const char *argv[]){
    Cuboid s1;
    s1.init(2,4,6);
    Cuboid s2;
    s2.init(2,4,6);
    Cuboid s3;
    s3.init(10,5,2);
    cout << boolalpha;
    cout << judge(s1,s2)<< endl;
    cout << judge(s1,s3) << endl;
    cout << s1.my_judge(s2) << endl;
    return 0;
}