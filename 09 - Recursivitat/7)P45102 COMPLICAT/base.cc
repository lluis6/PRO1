#include <iostream>
using namespace std;

int calcul() { 
    char caracter;
    cin >> caracter;

    if ((caracter <= ('9')) and (caracter >= ('0'))) {  // cas base, si es un numero mirar operador
      return int(caracter-'0');

    } else {
      if (caracter == '(') {    // agafem el ( com a referència per al càlcul
        int num1 = calcul();    // selecciono el primer numero
        char operador;          // guardo l'operador
        cin >> operador;        
        int num2 = calcul();    // selecciono el segon numero
        char parent;            // per a ignorar el parèntesi )
        cin >> parent;

        if (operador=='+'){     // faig el càlcul de num1 operador num2
          return num1 + num2;
        } else if (operador == '-') {
          return num1 - num2;
        } else if (operador == '*') {
          return num1 * num2;
        }
      }
    }
    return 0;       // si no he fet return obligo a fer return, tot i que l'else sempre haurà de donar-me un return
}

int main() { 
    cout << calcul();
    cout << endl;
}