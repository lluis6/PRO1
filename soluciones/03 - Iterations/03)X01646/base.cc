#include <iostream>
using namespace std;

/*
pre= 
post=

cout << numero%10 << endl;
out << (numero/10)%10 << endl;
*/

int main(){
    int num;
    int base;
    cin >> base;
    while (cin >> num){
        int numero=num;
        int count=0;
            while (numero>0){
                count=(numero%base)+count;
                numero=numero/base;
            }
            cout << num << ": " << count << endl;
    }

}