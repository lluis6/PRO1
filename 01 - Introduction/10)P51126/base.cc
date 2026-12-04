#include <iostream>
using namespace std;
// el codi vol saber el interval entre la interseccio de a i b o sigui a1,b1=0-10 a2,b2=4-8 == interval= [4-8]
int main(){
    int a1, b1, a2, b2; // where a=<b
    cin >> a1 >> b1 >> a2 >> b2;
    int min, max;

    if (a2 >= a1){ // prenc com referencia a2 per al calcul d'interval per "a"
        min=a2;
    } else if (a2 < a1){
        min=a1;
    }

    if (b2 <= b1){ // prenc com referencia b1 per al calcul d'interval per "b"
        max=b2;
    } else if(b2 > b1){
        max=b1;
    }
    // si el min supera el max no haurà interval
    if (max<min){
        cout << "[]" << endl;
    }else {
    cout << "[" << min << "," << max << "]" << endl;
    }

     /*
    if a1>a2 a3=a1;
    else a3=a2;
    if b1<b2 b3=b1;
    else b3=b2;
    */
}