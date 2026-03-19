#include <iostream>
#include <string>
using namespace std;

class Student{
    private:
        string name;
        int *age;
    public:
        Student():name(""),age(0){
            cout << "无参构造函数" << endl;
        }
        Student(string n,int a):name(n),age(new int(a)){
            cout << "有参构造函数" << endl;
        }
        Student(const Student &other):name(other.name),age(new int(*(other.age))){
            cout << "拷贝函数" << endl;
        }
        Student &operator = (const Student &other){
            cout << "拷贝赋值函数" << endl;
            if(this != &other){
                name = other.name;
                delete age;
                age = new int(*(other.age));
            }
                return *this;
        } 
        ~Student(){
            cout << "析构函数" << endl;
            delete age;
            age = nullptr;
        }
        void show(){
            cout << name << " " << *age << endl;
        }

};

int main(int argc,const char *argv[]){
    Student s1("小赵",100);
    Student s2;
    s2 = s1;

    s1.show();
    s2.show();


    return 0;
}

