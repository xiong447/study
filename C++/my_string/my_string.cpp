#include "my_string.h"

// 无参构造
my_string::my_string(void){
    length = 0;
    p_str = new char[1]{'\0'};
}

// 有参构造
my_string::my_string(const char *p){
    length = strlen(p);
    p_str = new char[length+1];
    strcpy(p_str,p);
}

// 有参构造
my_string::my_string(int count, char value){
    length = count;
    p_str = new char[length+1];
    int i = 0;
    for(i = 0;i < count;i++){
        p_str[i] = value;
    }
    p_str[i] = '\0';
}

// 拷贝构造
my_string::my_string(const my_string &other){
    this->length = other.length;
    p_str = new char[length+1];
    strcpy(this->p_str,other.p_str);
}

// 拷贝赋值
my_string &my_string::operator=(const my_string &other){
    if(this != &other){
        length = other.length;
        delete []p_str;
        p_str = new char[length+1];
        strcpy(this->p_str,other.p_str);
    }
    return *this;
}

// 析构函数
my_string::~my_string(void){
    delete []p_str;
    p_str = nullptr;
    length = 0;
}

//获取字符串首地址
char *my_string::c_str(void)const{
   return p_str;
}

// 判断字符串是否为空
bool my_string::empty(void)const{
    if(0 == length){
        return true;
    }
    return false;
}

// 获取字符串的长度
int my_string::size(void)const{
    return length;
}

ostream &operator<<(ostream &x,const my_string &O){
    cout << O.p_str;
    return x;
}