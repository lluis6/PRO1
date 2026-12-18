#include <iostream>
#include <vector>
using namespace std;

int elements_comuns(const vector<int>& X, const vector<int>& Y){
    int mida_total_x = X.size();
    int mida_total_y = Y.size();

    int suma_tot = 0;
    int i = 0;
    int j = 0;

    while (i < mida_total_x and j < mida_total_y) {
      if (X[i] == Y[j]) {
        ++suma_tot;
        ++i;
        ++j;
        } else if (X[i] > Y[j]){
        ++j;
        } else {
        ++i;
        }
    }
    return suma_tot;
}

int main() {
  int n, m;
  while (cin >> m >> n) {
    vector<int> X(m);
    for (int i = 0; i < m; ++i) cin >> X[i];

    vector<int> Y(n);
    for (int i = 0; i < n; ++i) cin >> Y[i];

    cout << elements_comuns(X, Y) << endl;
  }
  return 0;
}