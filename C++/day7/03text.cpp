#include <iostream>
using namespace std;
#include <vector>

int main(int argc, const char *argv[]){
    vector<char> my_vect;
    char i = 'A';
    while(1){
        if(i == 'H'){
            break;
        }
        my_vect.push_back(i);
        i++;
    }
    // for(int i = 0; i < my_vect.size(); i++){
    //     cout << my_vect[i] << " ";
    // }

    vector<char>::iterator my_iter;
    // for(int j = 0;j < 7;j++){
    //     for(my_iter = my_vect.begin();my_iter !=my_vect.end();my_iter++){
    //         cout << *my_iter;
    //     }
    //     my_vect.erase(my_vect.begin());
    //     cout << endl;
    // }
    while(!my_vect.empty()){
        for(my_iter = my_vect.begin();my_iter !=my_vect.end();my_iter++){
            cout << *my_iter;
        }
        my_vect.erase(my_vect.begin());
        cout << endl;
    }


    return 0;
}
