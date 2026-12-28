#include <iostream>
#include <vector>
using namespace std;

bool es_primer(int num){
    if (num<=1) return 0; // 1 i 0 no son primers
    int d = 2;
    while (d * d <= num) {
      if (num % d == 0) return 0; // si es divisble entre un numero que forma part de la seva sqrt te divisors primers
      else
        ++d;
    }
    return 1;
}

string calcul(const vector<int>& x, int& n){
  //int n = x.size;
    for (int i = 0; i < n; ++i){
        for (int j = i+1; j < n; ++j){
          if (es_primer(x[i]+x[j])) return "si"; 
        }
    }
    return "no";
}

int main() {
  int n;
  while (cin >> n) {
    vector<int> x(n);
    for (int i = 0; i < n; ++i) {
      cin >> x[i];
    }
    cout << calcul(x, n) << endl;
  }
}