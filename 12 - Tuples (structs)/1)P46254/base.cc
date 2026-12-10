#include <iostream>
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
}


int main() { 
    struct Punt puntA;
    struct Punt puntB;
    cin >> puntA.x >> puntA.y;
    cin >> puntB.x >> puntB.y;
    cout << distancia(puntA, puntB);
}


