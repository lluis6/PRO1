#include <iostream>
using namespace std;

int main(){
    cout.setf(ios::fixed);
    cout.precision(4);

    
    int number;
    cin >> number;
    double resultat;


    resultat=0;
    for (int i=1; i<=number; i++){
        resultat=resultat+(1.0/i);
    }  
    cout << resultat << endl;
}