#include <iostream>
using namespace std;

/*
pre= x numero natural (int)

post= x linies amb x caracters on progressivament es canvia l'ultim caràter de + a *
*/

int main(){
    int num;
    cin >> num;

    for (int i=0; i<num; i++){ // for per a cada línia determinat per num
        int suma = num - i - 1;  // perquè suma ha de començar amb un caracter menys, sino quan és 1 imprimeix un +
        for (int j=0; j<suma; j++){
            cout << '+';
        }
        cout << '/';
        for (int j=0; j<i; j++){
            cout << '*';
        }
        cout << endl;
    }

}