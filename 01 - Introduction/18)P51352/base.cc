#include <iostream>
using namespace std;

/*
A P = A
P V = P
A V = V

*/

int main(){
char x,y;
string guanya;
cin >> x >> y;

if (x == y){
    guanya="-";
}

if ((x =='A') and (y=='P')){
    guanya="1";
}
if ((x =='P') and (y=='A')){
    guanya="2";
}

if ((x =='A') and (y=='V')){
    guanya="2";
}
if ((x =='V') and (y=='A')){
    guanya="1";
}

if ((x =='V') and (y=='P')){
    guanya="2";
}
if ((x =='P') and (y=='V')){
    guanya="1";
}

cout << guanya << endl;

}