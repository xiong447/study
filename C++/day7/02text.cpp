#include <iostream>
using namespace std;
#include <vector>

int main(int argc, const char *argv[]){
    vector<int> my_vect;
    int num = 0;
    while(1){
        cin >> num;
        if(-1 == num){
            break;
        }
        my_vect.push_back(num);
    }
    int max = my_vect.at(0);
    int min = my_vect.at(0);
    int temp = my_vect.at(0);
    for(int i = 1;i < my_vect.size();i++){
        if(max < my_vect.at(i)){
            max = my_vect.at(i);
        }else if(min > my_vect.at(i)){
            min = my_vect.at(i);
        }
        temp +=my_vect.at(i);
    }
    double avg = (double)temp/(double)my_vect.size();
    cout << "最大值"<< max <<"最小值"<< min << "平均值" << avg << endl;
    return 0;
}