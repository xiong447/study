#include <iostream>
#include <string>
using namespace std;

typedef struct student{
    string id;
    string name;
    int score;
}student_t;

int main(int argc, const char *argv[]){
    student_t *p = new student_t[5];
    int i = 0;
    int max;
    int temp = 0;
    cout << "请输入5个学生的信息" << endl;

    for(i = 0;i < 5;i++){
        cin >> p[i].id >> p[i].name >> p[i].score;
    }
    
    max = p[0].score;
    for(i = 1;i < 5;i++){
        if(max < p[i].score){
            max = p[i].score;
            temp = i;
        }
    }
    
    cout << p[temp].id << p[temp].name << p[temp].score << endl;
    delete []p;

    return 0;
}