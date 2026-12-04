#include <iostream>
using namespace std;

int main() {
  char element;
  int numero = 0;
  int potencia = 1;
  // bool sortir = 0;

  while (cin >> element) {
    if (element=='1'|| element=='0' ){
      int bit = element - '0'; // paso el 0 i 1 a enter
      numero = numero + (bit * potencia);  // sumo el valor de bit per la potencia 
      potencia = potencia * 2; // la seguent potencia es multiplicada per 2 de nou
    } else if (element=='*'){
      element = numero;
      cout << element;
      potencia = 1;
      numero = 0;
    }
  }
  cout << endl;
}