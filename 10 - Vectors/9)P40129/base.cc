#include <iostream>
#include <vector>
using namespace std;

// bloc per a trobar numeros i sumarlos
void suma(string& entrada, int& num, int& pregunta){
  for (int i = 0; i <= 9; i++) {
    if (entrada[i] == '?') {
      pregunta = i;
    } else {
      int mult;
      if (entrada[i] == 'X')
        mult = 10;
      else
        mult = entrada[i] - '0';

      num += mult * (10 - i);
    }
  }
}
char calcul(int& pregunta, int& num) {
  // bloc per a calcular el valor de ?
  int pes = 10 - pregunta;
  int max_val;

  if (pregunta == 9) {
    max_val = 10;
  } else {
    max_val = 9;
  }
  for (int x = 0; x <= max_val; x++) {
    if ((num + x * pes) % 11 == 0) {
      if (x == 10)
        return 'X';
      else
        return x +'0';
    }
  }
  return 0;
}

int main() { 
    string entrada;
    while (cin >> entrada){
        int pregunta=0;
        int num=0;
        suma(entrada, num, pregunta);
        cout << calcul(pregunta, num) << endl;
    }

    
}