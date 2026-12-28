#include <iostream>
using namespace std;
/*
pre= n>=0
post= cert si n es numero entrepa fals sino
*/

bool is_sandwich(int n) {
  int d = n % 10;  // último dígito (el pan)
  n /= 10;
  int e = n % 10;  // primer dígito del relleno
  if (e == d) return false;

  int k = 0;  // cuántas veces aparece el relleno
  while (n > 0 and n % 10 == e) {
    n /= 10;
    ++k;
  }

  // lo que queda tiene que ser exactamente el primer dígito, igual a d
  return k >= 1 and n > 0 and n == d;
}

// int main() {
//     int n;
//     cin >> n;
//     int result = is_sandwich(n);
//     cout << "result=" << result << endl;
// }