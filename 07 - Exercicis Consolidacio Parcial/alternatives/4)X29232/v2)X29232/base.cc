#include <iostream>
using namespace std;
/*
pre = 4 int
post = si 2 int iguals i els altres 2 int diferents out yes   sino out no 
*/
int main(){
int num1, num2, num3, num4;
cin >> num1 >> num2 >> num3 >> num4;

    for (int i; i<4; i++){
        if (num1==num2){
            if (num3!=num1 and num3!=num2 and num3!=num4){
                cout << "YES" << endl;
            }
        }
        if (num1==num3){
            if (num2!=num1 and num2!=num3 and num2!=num4){
                cout << "YES" << endl;
            }
        }
        if (num1==num4){
            if (num2!=num1 and num2!=num3 and num2!=num4){
                cout << "YES" << endl;
            }
        }
    }
}
