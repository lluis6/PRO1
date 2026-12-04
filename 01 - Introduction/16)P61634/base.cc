#include <iostream>
using namespace std;

/*
és o no un any bisiesto?

els anys bisiestos són aquells multiples de 4 que no acaben en 00, sempre que XX00 (XX)/4=NO_INT



*/

int main(){
    int year;
    cin >> year;

    if (year%4==0){ //multiple de 4
        if (year%100!=0){ // es XXYY 
            cout << "YES" << endl;
        } else if((year%100==0) and (year/100)%4==0){ // es XX00 on XX/4 és enter (XX%4==0)
            cout << "YES" << endl;
        } else{
            cout << "NO" << endl;
        }
    } else {
        cout << "NO" << endl;
    }
}