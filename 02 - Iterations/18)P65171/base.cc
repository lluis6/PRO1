#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
        cout.setf(ios::fixed);
        cout.precision(2); 

    int num;
    double num2;
    double calcul1, calcul2, calcul;
    calcul1=0;
    calcul2=0;
    cin >> num;

    while (cin >> num2){
        calcul1=(num2*num2)+calcul1;
        calcul2=num2+calcul2;
    }
    calcul1=(1.0/(num-1))*(calcul1);
    calcul2=(calcul2*calcul2)*(1.0/((num)*(num-1)));

    calcul=calcul1-calcul2;
    cout << calcul << endl;
}