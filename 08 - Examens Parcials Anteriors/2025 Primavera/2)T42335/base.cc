#include <iostream>
#include <cmath>
using namespace std;

int diferencia(int y, int z){
  if (z > y) {  // posa al primer numero el més gran
    int temporal = z;
    z = y;
    y = temporal;
  }
  int num_final = 0;

  while (y > 0) {
    int resta = ((y % 10) - (z % 10));
    resta = abs(resta);
    //cout << "resta= " << resta << endl;
    num_final = num_final + resta;

    //cout << "num_final=" << num_final << endl;
    y = y / 10;
    z = z / 10;
  }
  return num_final;
}

int main() { 
    int y, z;
    int diferencia_1=0, diferencia_2=0;
    bool sortir = false;
    cin >> y;
    while (cin >> z and !sortir) {
      // cout << "y=" << y << " z=" << z << endl;
      diferencia_2 = diferencia(y, z);
      // cout << "diferencia=" << diferencia_2 << endl;
      y = z;

      if (diferencia_2 < diferencia_1) {
        sortir = true;
      }
      diferencia_1 = diferencia_2;
    }

    if (!sortir){
      cout << "SI";
    } else {
      cout << "NO";
    }
    cout << endl;
}