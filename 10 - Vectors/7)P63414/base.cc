#include <iostream>
#include <vector>
using namespace std;

void vegades(vector<int> v) {
  int mida = v.size();

  vector<int> n(1001, 0);

  for (int i = 0; i < mida; i++) {
    int numero = v[i] - 1000000000;
    n[numero] += 1;  // guardo al vector de cada numero el valor
  }

  int mida_n = n.size();
  for (int i = 0; i < mida_n; i++) {
    if (n[i] != 0) {
      int num = 1000000000 + i;
      cout << num << " : " << n[i] << endl;
    }
  }
}

int main() {
  int n;
  cin >> n;
  vector<int> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  vegades(v);
}