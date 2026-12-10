#include <iostream>
#include <typeinfo>
#include <cmath>
using namespace std;

struct Punt {
  double x, y;
};

double distancia(const Punt& a, const Punt& b) {
  double x, y;
  x = a.x - b.x;
  y = b.y - a.y;
  return sqrt(x * x + y * y);

  // guardem la diferencia x NO CAL FER, EL QUADRAT HO TREU
//   if (a.x > b.x)
//     x = a.x - b.x;
//   else
//     x = b.x - a.x;

  // guardem la diferencia y NO CAL FER, EL QUADRAT HO TREU
//   if (a.y > b.y)
//     y = a.y - b.y;
//   else
//     y = b.y - a.y;

  // H^2 = c^2+c^2
  
}

int main() {
  {  // vigilar el tipus Punt

    struct Punt_cntrl {
      double x, y;
    };

    Punt ru;
    Punt_cntrl rc;

    // diagnòstics en temps de compilació
    ru.x = rc.x;
    ru.y = rc.y;

    // diagnòstics en temps d'execució
    if (sizeof(ru) != sizeof(rc))
      throw string("Sembla que 'Punt' no està ben definit");
    if (typeid(ru.x) != typeid(rc.x))
      throw string("Sembla que 'Punt.x' no està ben definit");
    if (typeid(ru.y) != typeid(rc.y))
      throw string("Sembla que 'Punt.y' no està ben definit");
  }

  cout.setf(ios::fixed);
  cout.precision(6);

  double x1, y1, x2, y2;
  while (cin >> x1 >> y1 >> x2 >> y2) {
    Punt a, b;
    a.x = x1;
    a.y = y1;
    b.x = x2;
    b.y = y2;
    cout << distancia(a, b) << endl;
  }
  return 0;
}