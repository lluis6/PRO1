#include <iostream>
using namespace std;

/*
  pre: n >= 0
  post: retorna true si n es bicolor (formado por exactamente 2 bloques de
  dígitos distintos), false en caso contrario.
*/
bool is_bicolor(int n) {
  int canvis = 0;
  int ult_digit = n % 10;
  n = n / 10;

  // Recorremos los dígitos restantes
  while (n > 0) {
    int digit_actual = n % 10;

    // Si el dígito actual es distinto al anterior, contamos un cambio de bloque
    if (digit_actual != ult_digit) {
      canvis++;
      ult_digit = digit_actual;
    }

    n = n / 10;
  }

  // Un número es bicolor si y solo si ha habido exactamente 1 cambio de bloque
  return canvis == 1;
}

int main() {
  int num;
  // Bucle para procesar todos los números del fichero de entrada hasta el final
  // (EOF)
  while (cin >> num) {
    if (is_bicolor(num)) {
      cout << "true" << endl;
    } else {
      cout << "false" << endl;
    }
  }
  return 0;
}