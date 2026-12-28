#include <iostream>
#include <vector>
using namespace std;

typedef vector<int> Fila;
typedef vector<Fila> Matriu;

int main() { 
    int f, c;
    int comptador = 0;
    while (cin >> f >> c) {
      ++comptador;
      Matriu r(f, vector<int>(c));

      // creació matriu
      for (int i = 0; i < f; ++i) {
        for (int j = 0; j < c; ++j) {
          cin >> r[i][j];
        }
      }

      bool ordre = 1;     // 1 baixar, 0 pujar
      bool creixent = 1;  // estableixo com a creixent
      bool sortir = 0;

      // comprovació
      int i = 0;
      int j = 0;

      while (creixent and !sortir) {
        if (ordre == 1) {    // baixa
          if (i == f - 1) {  // ultima fila
            if (j == c - 1) // se surt del domini
              sortir = 1;
            else {
              if (r[i][j] >= r[i][j + 1]) creixent = 0;
              ++j;
              ordre = 0;
            }
          } else { // no ultima fila
            if (r[i][j] >= r[i + 1][j]) creixent = 0;
            ++i;
          }
        } else {         // pujar
            if (i == 0) {  // primera (ultima) fila ??
                if (j == c - 1)
                sortir = 1;
                else {
                if (r[i][j] >= r[i][j + 1]) creixent = 0;
                ++j;
                ordre = 1;
                }
            } else {  // primera (ultima) fila SI
              if (r[i][j] >= r[i - 1][j]) creixent = 0;
              --i;
            }
        }
        }

      cout << "matriu " << comptador << ": ";
      if (creixent == 1)
        cout << "si" << endl;
      else
        cout << "no" << endl;
      
}
}