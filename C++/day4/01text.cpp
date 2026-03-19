#include <iostream>
using namespace std;

    class Car;
    class Boat{
        private:
            double weight;
            int person;
        public:
            Boat(){};
            Boat(double w,int p){
                this->weight = w;
                this->person = p;
            };
            friend void total(Boat &b,Car &c);
    };
    class Car{
        private:
            double weight;
            int person;
        public:
            Car(){};
            Car(double w,int p):weight(w),person(p){};
            friend void total(Boat &b,Car &c);
    };

    void total(Boat &b,Car &c){
        cout << b.weight + c.weight << endl;
        cout << b.person + c.person << endl;
    }



int main(int argc, const char *argv[]){
    Boat s1(20,20);
    Car s2(40,30);
    total(s1,s2);
    return 0;
}