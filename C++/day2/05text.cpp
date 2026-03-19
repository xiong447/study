#include <iostream>
using namespace std;


class Cuboid{
    private:
        double lengeh;
        double weight;
        double hight;
    public:
        void init(double l,double w,double h){
            lengeh = l;
            weight = w;
            hight = h;
        }
        double volume(){
            return lengeh*weight*hight; 
        }
        double get_lengeh(){
            return lengeh;
        }
        double get_weight(){
            return weight;
        }
        double get_hight(){
            return hight;
        }
        bool my_judge(Cuboid &s){
            if(lengeh == s.get_lengeh() && 
            weight ==s.get_weight() && 
            hight == s.get_hight()){
                return true;
            }
            return false;
        }
};

bool judge(Cuboid &s1, Cuboid &s2){
    if(s1.get_lengeh() == s2.get_lengeh() && 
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