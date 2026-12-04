#include <iostream>
using namespace std;

/*
pre= dos enters naturals
post= diferencia entre x i y
*/

int diferencia(int x, int y){
    if (y>x){ // posa al primer numero el més gran
      int temporal = y;
      y = x;
      x = temporal;
    }
    int num_final = 0;

    while (x > 0) {
      int resta = ((x % 10) - (y % 10));
      if (resta < 0) {
        resta = resta * -1;
      }
      num_final = num_final + resta;

      //cout << "num_final=" << num_final << endl;
      x = x/10;
      y = y/10;
    }
    return num_final;
}

int main() { 
    int x, y;
    while (cin >> x >> y){
    int sortida = diferencia(x, y);
    cout << sortida << endl;
    }
}