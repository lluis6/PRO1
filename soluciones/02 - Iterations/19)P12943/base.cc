#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    int vegades;
    char max;
    char caracter;
    int count_a=0, count_b=0, count_c=0;
    cin >> vegades;
    
    for (int i=1; i<=vegades; i++){
        
        cin >> caracter;
        if (caracter=='a'){
            count_a++;
        }
        if (caracter=='b'){
            count_b++;
        }
        if (caracter=='c'){
            count_c++;
        }
    }
        ;
        if (count_a >= count_b && count_a >= count_c) {
            cout << "majoria de " << 'a' << endl << count_a << " repeticio(ns)" << endl;
        } else if (count_b >= count_c) {
            cout << "majoria de " << 'b' << endl << count_b << " repeticio(ns)" << endl;
        } else {
            cout << "majoria de " << 'c' << endl << count_c << " repeticio(ns)" << endl;
        }

}