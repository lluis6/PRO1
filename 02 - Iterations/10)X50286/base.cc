#include <iostream>
using namespace std;
/*
pre = una sequencia d'strings

post = vegades que apareix "hola"
*/

int main(){
string input;
int count=0;
    while (cin >> input){
        if (input=="hello"){
            count++;
        }
    }
    cout << count << endl;
}