#include <iostream>
#include <vector>
using namespace std;

typedef vector<char> Fila;
typedef vector<Fila> Rectangle;

void dimensions_minimes(char c, const Rectangle& r, int& fils, int& cols) {
  int m = r.size();     // filas
  int n = r[0].size();  // columnas

  // 1. Primera fila donde aparece c
  int fila_min = 0;
  bool trobat = false;
  while (fila_min < m && !trobat) {
    for (int j = 0; j < n && !trobat; ++j) {
      if (r[fila_min][j] == c) trobat = true;
    }
    if (!trobat) ++fila_min;
  }

  // Si no se encontró en toda la matriz, no existe
  if (!trobat) {
    fils = 0;
    cols = 0;
    return;
  }

  // 2. Última fila donde aparece c
  int fila_max = m - 1;
  trobat = false;
  while (fila_max >= fila_min && !trobat) {
    for (int j = 0; j < n && !trobat; ++j) {
      if (r[fila_max][j] == c) trobat = true;
    }
    if (!trobat) --fila_max;
  }

  // 3. Primera columna donde aparece c (solo buscamos entre fila_min y
  // fila_max)
  int col_min = 0;
  trobat = false;
  while (col_min < n && !trobat) {
    for (int i = fila_min; i <= fila_max && !trobat; ++i) {
      if (r[i][col_min] == c) trobat = true;
    }
    if (!trobat) ++col_min;
  }

  // 4. Última columna donde aparece c
  int col_max = n - 1;
  trobat = false;
  while (col_max >= col_min && !trobat) {
    for (int i = fila_min; i <= fila_max && !trobat; ++i) {
      if (r[i][col_max] == c) trobat = true;
    }
    if (!trobat) --col_max;
  }

  fils = fila_max - fila_min + 1;
  cols = col_max - col_min + 1;
}

void dimensions_minimes(char c, const Rectangle& r, int& fils, int& cols);

int main() {
  int n, m;
  while (cin >> n >> m) {
    Rectangle r(n, vector<char>(m));
    for (int i = 0; i < n; ++i)
      for (int j = 0; j < m; ++j) cin >> r[i][j];

    int t;
    cin >> t;
    while (t--) {
      char c;
      cin >> c;
      int fils, cols;
      dimensions_minimes(c, r, fils, cols);
      cout << fils << " " << cols << endl;
    }
  }
  return 0;
}