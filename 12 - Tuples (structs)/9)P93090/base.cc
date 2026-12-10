#include <iostream>
using namespace std;

struct Fraccio {
  int num, den;  // sempre estrictament positius
};

Fraccio suma(const Fraccio& x, const Fraccio& y) {
  // Fem els càlculs intermedis en long long per evitar sobreeiximents abans de
  // simplificar
  long long n = (long long)x.num * y.den + (long long)y.num * x.den;
  long long d = (long long)x.den * y.den;

  // Algorisme d'Euclides per al màxim comú divisor
  long long u = n;
  long long v = d;
  while (v != 0) {
    long long r = u % v;
    u = v;
    v = r;
  }

  Fraccio sol;
  sol.num = n / u;
  sol.den = d / u;
  return sol;
}

int main() {
  Fraccio a, b;
  char res;

  cin >> a.num >> res >> a.den;
  while (cin >> res && res == '+') {
    cin >> b.num >> res >> b.den;
    a = suma(a, b);
  }

  cout << a.num << "/" << a.den << endl;
}