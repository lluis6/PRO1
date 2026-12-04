#include <iostream>
using namespace std;

/*
pre= 

post= 
*/

int main(){
    int num, pot, final;
    while (cin >> num){
        final=1;
        cin >> pot;
        for (int i=0;i<pot; i++){
            final=num*final;
        }
        cout << final << endl;
    }
}