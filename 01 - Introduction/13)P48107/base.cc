#include <iostream>
using namespace std;
/*
DEFINICIONS DE LA DIVISIÓ
r>=0
b>r
d*b+r=a


int a, b 
b>0

a/b= d (enter)
a%b= r 

*/

int main(){
    int a,b,d,r;
    cin >> a >> b;

    d=a/b;
    r=a%b;

    cout << d << " " << r << endl;

}