#include <iostream>
#include <cmath>
using namespace std;

/*
PRE= 
POST= 
*/
bool better_card(char c1, char c2){
    int car1, car2;

    if (c1=='A')car1=14;
    else if (c1=='J')car1=11;
    else if (c1=='Q')car1=12;
    else if (c1=='K')car1=13;
    else if (c1=='0')car1=10;
    else car1=c1-'0';
    
    
    if (c2=='A')car2=14;
    else if (c2=='J')car2=11;
    else if (c2=='Q')car2=12;
    else if (c2=='K')car2=13;
    else if (c2=='0')car2=10;
    else car2=c2-'0';

    return car1>car2;
}

int main(){
    char carta1, carta2;
    bool sortida;
        while(cin >> carta1 >> carta2){
            sortida=better_card(carta1, carta2);
            cout << !sortida << endl;
        }

}