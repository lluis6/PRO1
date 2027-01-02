#include <iostream>
using namespace std;

bool dos_iguals_consecutius(int n){
    if (n<10){
        return 0;
    } else if (n%10==(n%100)/10){
        return 1;
    } else {
        return dos_iguals_consecutius(n/10);
    }
}


int main(){
    int numero;
    while (cin >> numero){
        cout << numero << ": ";
        bool resultat = dos_iguals_consecutius(numero);
        if (resultat){ cout << "SI";
        }else{ cout << "NO";
        }
        cout << endl;
        
    }
}