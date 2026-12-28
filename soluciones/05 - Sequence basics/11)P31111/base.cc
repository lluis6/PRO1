#include <iostream>
#include <cmath>
using namespace std;

/*
PRE=
POST= 
*/

int main(){
    char x;
    bool sortir=false;
    int sum=0;
    while (cin >> x and !sortir){
        if (x=='(')sum++;
        if (x==')')sum--;
        if (sum==-1)sortir=true;
    }
    if (sum==0){
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
}