#include <iostream>
using namespace std;


class Cuboid{
    private:
        double length;
        double weight;
        double hight;
    public:
        Cuboid(double l,double w,double h):length(l),weight(w),hight(h){
        }
        double volume(){
            return length*weight*hight; 
        }
        double get_length(){
            return length;
        }
        double get_weight(){
            return weight;
        }
        double get_hight(){
            return hight;
        }
        bool my_judge(Cuboid &s){
            if(length == s.get_length() && 
            weight ==s.get_weight() && 
            hight == s.get_hight()){
                return true;
            }
            return false;
        }
        void show(){
            cout << length << " " << weight << " " << hight << " " << endl;
        }
};


int main(int argc, const char *argv[]){
    Cuboid s1(2,4,6);
    s1.show();
    Cuboid s2(2,4,6);
    s2.show();
    Cuboid s3(10,5,2);
    s3.show();

    return 0;
}