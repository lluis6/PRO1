#include <iostream>
using namespace std;

int main(){
    int a1, b1, a2, b2;
    int min, max;

    cin >> a1 >> b1 >> a2 >> b2;

    if (a1==a2 and b1==b2){
        cout << "=" << endl; // l'interval es el mateix
    } else if (a1>=a2 and b2>=b1){
            cout << "1" << endl; // comprova que el primer bloc esta dins del segon
    } else if (a1<=a2 and b2<=b1){
        cout << "2" << endl; // comprova que el segon bloc esta dins del primer
    } else {
        cout << "?" << endl; // si no coincideix es que no hi ha interval comu
    }
    }

   