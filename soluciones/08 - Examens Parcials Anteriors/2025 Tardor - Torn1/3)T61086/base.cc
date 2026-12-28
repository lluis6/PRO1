#include <iostream>
using namespace std;

int mcd(int x, int y){
    while (y!=0){
      int temp = y;
      y = x % y;
      x = temp;
    }
    return x;
}

int main() {
  int a, b;
  char s;
  int a1=0, b1=0;

  while (cin >> a >> s >> b) {

    int divisor = mcd(a, b);  // calculo el maxim comu divisor del propi numero
    a = a / divisor;
    b = b / divisor;

    if (a1==0){ // per al calcul del primer numero
      a1 = a;
      b1 = b;
    }

    if ((double(a)/double(b)) > (double(a1)/double(b1))){
      a1 = a;
      b1 = b;
    }
  }
  cout << a1 << "/" << b1 << endl;
}