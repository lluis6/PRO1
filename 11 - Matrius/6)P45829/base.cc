#include <iostream>
#include <vector>
using namespace std;

typedef vector<int> row;
typedef vector<row> matriu;

int recorrer (const matriu& mat) {
  int comptador = 0;
  // mida de la fila i de les columnes
  int m = mat.size(); // fila
  int n = mat[0].size(); // columna
  
  //recorro la fila i després la columna
  for (int i = 1; i < m; ++i) {
    for (int j = 1; j < n; ++j) {
      // si el propi element no és 0 i la columna i la fila anterior son 0, suma 1
      if (mat[i][j] != 0 && mat[i - 1][j] == 0 && mat[i][j-1]==0) {
        ++comptador;
      }
    }
  }
  return comptador;
}

int main() {
  int m, n;
  while (cin >> m >> n) {
    // faig la matriu una fila i una columna més grans per a poder posar 0 al principi
    matriu mat(m+1, row(n+1, 0));

    // recorro els elements des de (i,j)=(1,1)
    for (int i = 1; i <= m; ++i) {
        //mat[i][0] = 0;
        for (int j = 1; j <= n; ++j) {
          cin >> mat[i][j];
        }
    }
    cout << recorrer(mat) << endl;
  }
}
