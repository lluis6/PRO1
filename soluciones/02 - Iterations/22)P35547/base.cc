#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    int any;
    int k,x,b,c,q,p,y,z,n,e;
    int dia, mes;
    

    while (cin >> any){
        k=any/100;
        x=any%19;
        b=any%4;
        c=any%7;
        q=k/4;
        p=(13+8*k)/25;
        y=(15-p+k-q)%30;
        z=(19*x+y)%30;
        n=(4+k-q)%7;
        e=(2*b+4*c+6*z+n)%7;
        if (z+e<=9){
            dia=22+z+e;
            mes=3;
        } else if (z==29 and e==6){
            dia=19;
            mes=4;
        } else if (z==28 and e==6 and x>10){
            dia=18;
            mes=4;
        } else {
            dia=z+e-9;
            mes=4;
        }
        cout << dia << "/" << mes << endl;
    }
    
}