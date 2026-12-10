#include <iostream>
#include <vector>
using namespace std;

void moviment(vector<char>& boles) {
  int n = boles.size();
  vector<char> boles2(n, '.');

  for (int i = 0; i < n; ++i) {
    if (boles[i] == '>') {
      if (i == n - 1) {
        // Rebota en la pared derecha y avanza hacia la izquierda
        boles2[i - 1] = '<';
      } else if (boles[i + 1] == '<') {
        // Choca con bola en i+1, rebota y retrocede a i-1
        boles2[i - 1] = '<';
      } else {
        // Avanza normal
        boles2[i + 1] = '>';
      }
    } else if (boles[i] == '<') {
      if (i == 0) {
        // Rebota en la pared izquierda y avanza hacia la derecha
        boles2[i + 1] = '>';
      } else if (boles[i - 1] == '>') {
        // Choca con bola en i-1, rebota y avanza a i+1
        boles2[i + 1] = '>';
      } else {
        // Avanza normal
        boles2[i - 1] = '<';
      }
    }
  }
  boles = boles2;
}

int main() {
    int n;  // largaria tunel
    int p; // pasos
    while (cin >> n >> p){
        vector<char> boles(n, '.');

        // start boles dreta
        int b_dreta;
        cin >> b_dreta;
        for (int i = 0; i < b_dreta; ++i) {
            int pos;
            cin >> pos;
            boles[pos-1] = '>';
        }

        // start boles esquerra
        int b_esq;
        cin >> b_esq;
        for (int i = 0; i < b_esq; ++i) {
            int pos;
            cin >> pos;
            boles[pos-1] = '<';
        }

        for (int j = 0; j < n; ++j) {
          cout << boles[j];
        }
        cout << endl;

        for (int i = 0; i<p-1; ++i){
            moviment(boles);
            for (int j = 0; j < n; ++j) {
              cout << boles[j];
            }
            cout << endl;
        }
        cout << endl;
    }
}
