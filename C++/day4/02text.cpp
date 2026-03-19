#include <iostream>
using namespace std;

// 复数类
class Complex{
    private:
        int real; // 实部
        int vir;  // 虚部
    public:
        Complex():real(0), vir(0){}
        Complex(int r, int v):real(r), vir(v){}
        ~Complex(){}
        void show(){
            cout << real << "+" << vir << "i" << endl;
        }
        // 算数运算符 + 的重载
        Complex operator+(const Complex &R)const{
            Complex temp;
            temp.real = this->real + R.real;
            temp.vir = vir + R.vir;
            return temp;
        }
        // 算术运算 - 重载
        friend Complex operator-(const Complex &L, const Complex &R);
        // 关系运算符 > 重载
        bool operator>(const Complex &R)const{
            // 我们自定义的规则 实>实 && 虚>虚 
            if(real > R.real && vir > R.vir){
                return true;
            }else{
                return false;
            }
        }
        // 关系运算符 == 重载
        friend bool operator==(const Complex &L, const Complex &R);
        // 赋值运算符 = 的重载 : 就是拷贝赋值函数
        Complex &operator=(const Complex &R){
            if(this != &R){
                real = R.real;
                vir = R.vir;
            }
            return *this;
        }
        Complex operator-(const Complex &R){
            real = -R.real;
            vir = -R.vir;
        }
        // 赋值运算符 += 的重载
        friend Complex &operator+=(Complex &L, const Complex &R);
};
// 全局函数版 不能再实现 + 的重载了  否则调用会有歧义
// 算术运算 - 重载
Complex operator-(const Complex &L, const Complex &R){
    Complex temp;
    temp.real = L.real - R.real;
    temp.vir = L.vir - R.vir;
    return temp;
}

// 关系运算符 == 重载
bool operator==(const Complex &L, const Complex &R){
    if(L.real == R.real && L.vir == R.vir){
        return true;
    }else{
        return false;
    }
}

// 赋值运算符 += 的重载
Complex &operator+=(Complex &L, const Complex &R){
    if(&L != &R){
        L.real += R.real;
        L.vir += R.vir;
    }
    return L;
}

int main(int argc, const char *argv[]){
    Complex c1(5, 6);
    c1.show(); // 5+6i
    Complex c2(1, 2);
    c2.show(); // 1+2i

    Complex c3;
    c3 = c1+c2;
    c3.show(); // 6+8i

    Complex c4 = c1 - c2;
    c4.show(); // 4+4i

    if(c1 > c2){
        cout << "yes" << endl; // yes
    }else{
        cout << "no" << endl;
    }

    Complex c5(5, 6);
    if(c1 == c5){
        cout << "==" << endl; // ==
    }else{
        cout << "!=" << endl;
    }

    c2 += c1;
    c1.show(); // 5+6i
    c2.show(); // 6+8i


    return 0;
}