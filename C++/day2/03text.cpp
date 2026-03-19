#include <iostream>
using namespace std;

class Cuboid{
    private:
        double lengeh;
        double weight;
        double hight;
    public:
        void init(int l,int w,int h){
            lengeh = l;
            weight = w;
            hight = h;
        }
        double volume(){
            return lengeh*weight*hight; 
        }
};


int main(int argc, const char *argv[]){
    Cuboid s1;
    s1.init(2,4,6);
    cout << s1.volume() << endl;
    return 0;
}