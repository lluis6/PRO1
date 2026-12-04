#include <iostream>
using namespace std;

/*
pre= llegeix un int

post= imprimeix 2⁰+2¹...=num
*/

int main(){
    int num;
    int acabar=0;
    
    cin >> num;
    while (acabar==0){
        if (num%2==0){
            cout << 0;
        } else{
            cout << 1;
        }
        num=num/2;
        if (num==0){
            acabar=1;
            cout << endl;
        }
    }

    
}