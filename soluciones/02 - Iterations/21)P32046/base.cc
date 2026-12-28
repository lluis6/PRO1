#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    int a, original;
    int count=0;
    original=0;
    bool first=1;

    while (cin >> a){
        if (first==1){ // guardem el primer valors de la cadena
            original=a;
            first=0;
            cout << "nombres que acaben igual que " << original << ":" << endl;
        } else{
            if (original%1000==a%1000){
                count++;
                cout << a << endl;
            }
        }
    }
    cout << "total: " << count << endl;
}