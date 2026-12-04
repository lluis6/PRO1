#include <iostream>
#include <cmath>
using namespace std;

/*
PRE= 
POST= 
*/

int main(){
    cout.setf(ios::fixed);
    cout.precision(6);

    double angle;
    /*
    sin? = h/x (h=1)
    */
    while (cin >> angle){
        if (angle>359){ // fem l'angle igual o inferior a 359
            angle=angle-360;
        }
    angle=angle*M_PI/180;
    cout << sin(angle) << " " << cos(angle) << endl;
    
    }

}