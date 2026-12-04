#include <iostream>
using namespace std;

/*
PRE= sequencia de caracters - : ( ) }
POST= 
*/
int main(){
    int tristesa=0;
    int felicitat=0;
    char c1=0, c2=0, c3=0;

    while (cin >> c3){
        if (c1==')' and c2=='-' and c3==':'){
            tristesa++;
        } else
        if (c1=='(' and c2=='-' and c3==':'){
            felicitat++;
        } else
        if (c1==':' and c2=='-' and c3==')'){
            felicitat++;
        } else
        if (c1==':' and c2=='-' and c3=='('){
            tristesa++;
        }

        c1=c2;
        c2=c3;
        
    }
        cout << felicitat << " " << tristesa << endl;

}