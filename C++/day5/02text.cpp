#include <iostream>
using namespace std;

class teacher{
    private:
        double age;
        string work;
    public:
        teacher(){}
        teacher(double a,string w):age(a),work(w){}
        ~teacher(){}
        teacher(const teacher &other){
            age = other.age;
            work = other.work;
        }
        teacher &operator=(const teacher &other){
            if(this != &other){
                age = other.age;
                work = other.work;
            }
            return *this;
        }
        void show(){
            cout << age << " " << work<< " ";
        }

};

class student{
    private:
        int classes;
        double grades;
    public:
        student(){}
        student(int c,double g):classes(c),grades(g){}
        ~student(){}
        student(const student &other){
            classes = other.classes;
            grades = other.grades;
        }
        student &operator=(const student &other){
            if(this != &other){
                classes = other.classes;
                grades = other.grades;
            }
            return *this;
        }
        void show(){
            cout << classes << " " << grades<< " ";
        }
};

class postgraduate:public teacher,public student{
    private:
        string name;
        char sex;
    public:
        postgraduate(){}
        postgraduate(double a,string w,int c,double g,string n,char s):teacher(a,w),student(c,g),name(n),sex(s){}
        ~postgraduate(){}
        postgraduate(const postgraduate &other){
            name = other.name;
            sex = other.sex;
        }
        postgraduate &operator=(const postgraduate&other){
            if(this != &other){
                name = other.name;
                sex = other.sex;
            }
            return *this;
        }
        void show(){
            cout << name << " " << sex << endl;
        }
};


int main(int argc, const char *argv[]){
    postgraduate s1(70,"教导主任",2211,90,"赵俊辉",'m');
    // s1.teacher::show();
    // s1.student::show();
    // s1.show();
    return 0;
}