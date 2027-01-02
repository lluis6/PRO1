#include <iostream>
using namespace std;

int main(){

    char caracter;
    int i=0;

    cin >> caracter;

    while (caracter!='.'){
        if (caracter=='a'){
            i++;
        }
        cin >> caracter;
    }
    cout << i << endl;
}