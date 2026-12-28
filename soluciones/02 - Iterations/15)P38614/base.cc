#include <iostream>
using namespace std;
/*
pre= int natural n
post = cool si la suma de les posicions senars des la dreta % 2 = 0 
*/
int main(){
    int num, n, s, suma;
    bool cool;
    cin >> num;
    suma=0;
    n=num;
    s=num;

    while (s>0){
        n=s%10;         // agafo ultim caracter
        suma=n+suma;    // sumo ultim caracter a altres caracters
        s=s/100;         // canvio el num per num/10 sense residu (650 -> 65)
    }
    if (suma%2==0){     // si la suma dels numeros es multiple de 2 cool=1 
        cool=1;
    } else{
        cool=0;
    }

    cout << num;
    if (cool==1){cout << " IS ";}
    else{cout << " IS NOT ";}
    cout << "COOL" << endl;
}