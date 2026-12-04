#include <iostream>
using namespace std;

/*
pre= minim 2 int
post= es sequencia escala o no
*/

int main() {
  int n, n0;
  int w=0, d=0;
  bool sortir = false;
  int inici = 1;

  cin >> n;
  n0 = n;

  int w_a=0;  // numero elements

  while (cin >> n && !sortir) {
    int d_a = n - n0;  // diferencia de la sequencia actual

    if (inici == 1) {
        if (d_a == 0) {  // compta numeros iguals
            w_a++;
        } else {  // si son numeros diferents estableix els valors universals
            w_a++;
            d = d_a;              // establim diferència global
            w = w_a;              // establim mida universal
            w_a = 1;               // reinciem comptador 
            inici = 0;
            //cout << "d=" << d << endl << "w=" << w << endl;
        }
    } else {
            if (n==n0){ // si el numero actual es igual a l'anterior suma
            w_a++;
            } else if (d_a!=d || w_a!=w){ // si la diferencia actual i la mida son diferents SORTIR
            sortir = 1;
            } else{
            w_a = 1; // si la diferencia actual i la mida son iguals reiniciar comptador per a proxima sequencia
            }
    }

        n0 = n;
        //cout << "comptador=" << w_a << endl;
    }


    if (sortir == 1 || (sortir==0 && inici==1) || w_a!=w) { // no es escala si he volgut sortir o si no he passat pel while (o sigui que tinc un numero només)
      cout << "no" << endl;
    } else {
      cout << "si" << endl;
    }
    }
