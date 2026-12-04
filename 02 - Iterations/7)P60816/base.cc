#include <iostream>
using namespace std;

/*
pre= int num

post= imprimeix 16⁰+16¹...= num
*/

int main(){
    int num;
    int acabar=0;
    char num_char;
    
    cin >> num;
    while (acabar==0){
        if (num%16==0){
            cout << 0;
        } else{
            if (num%16>9){ // tinc els numeros 10 a 15
                num_char='A'+(num%16 - 10);
                cout << num_char;
            } else{
                cout << num%16;
            }
        }
        num=num/16;
        if (num==0){
            acabar=1;
            cout << endl;
        }
    }


}