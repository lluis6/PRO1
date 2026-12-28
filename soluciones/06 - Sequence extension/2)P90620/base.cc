#include <iostream>
#include <cmath>
using namespace std;

/*
PRE= sequencia de enters representen pics 
POST= 
*/
int main(){
    int num1, num2, num3;
    bool si=false;
    cin >> num1 >> num2 >> num3;

    while (num3!=0 and !si){
            if ((num1<num2 and num2>num3 and num2>3143)){
                si=true;
            }
            num1=num2; 
            num2=num3;
            cin >> num3;
        }
    if (si) cout << "SI";
    if (!si) cout << "NO";
    cout << endl;
}