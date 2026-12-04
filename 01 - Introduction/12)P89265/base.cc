#include <iostream>
using namespace std;

int main(){
    int a1, b1, a2, b2;
    cin >> a1 >> b1 >> a2 >> b2;

    if (a2==a1 and b2==b1){         // l'interval es el mateix
        cout << "=";
    } else if (a1>=a2 and b1<=b2){    // el primer esta dins del segon (>= i <= perque si fos podria estar dins l'interval)
        cout << "1"; 
    } else if (a2>=a1 and b2<=b1){    // el segon esta dins del primer (>= i <= perque si fos podria estar dins l'interval)
        cout << "2";
    } else {                        // no hi ha coincidencies d'interval
        cout << "?";
    }


    int maxA, minB;

    if (a1>a2){
        maxA=a1;
    }else{
        maxA=a2;
    }

    if (b2>b1){
        minB=b1;
    }else{
        minB=b2;}

    cout << " , " << "[";

    if (maxA<=minB){
        cout << maxA << "," << minB;
    }
    cout << "]" << endl;
}