#include "my_string.h"

int main(int argc, const char *argv[]){
    string s1;
    my_string ss1;
    cout << s1 << endl;
    //printf("%s\n", ss1.c_str());
    cout << ss1 << endl;

    string s2("hello");
    my_string ss2("hello");
    cout << s2 << endl;//hello
    //printf("%s\n", ss2.c_str());//hello
    cout << ss2 << endl;

    string  s3(5, 'a');
    my_string ss3(5, 'a');
    cout << s3 << endl;//aaaaa
    //printf("%s\n", ss3.c_str());//aaaaa
    cout << ss3 << endl;

    string s4 = s2;
    my_string ss4 = ss2;
    cout << s4 << endl;//hello
    //printf("%s\n", ss4.c_str());//hello
    cout << ss4 << endl;

    s4 = s3;
    ss4 = ss3;
    cout << s4 << endl;//aaaaa
    //printf("%s\n", ss4.c_str());//aaaaa
    cout << ss4 << endl;

    cout << s4.size() << endl;//5
    cout << ss4.size() << endl;//5

    cout << boolalpha;
    cout << s4.empty() << endl;//false
    cout << ss4.empty() << endl;//false

    return 0;
}