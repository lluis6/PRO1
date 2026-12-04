#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    char mov;
    int pos_a=0, pos_b=0; //pos_a=1 est, pos_b=1 sud, 
    while (cin >> mov){
        if (mov=='n'){
            pos_b--;
        }
        if (mov=='s'){
            pos_b++;
        }
        if (mov=='e'){
            pos_a++;
        }
        if (mov=='o'){
            pos_a--;
        }
    }
    cout << "(" << pos_a << ", " << pos_b << ")" << endl;
}