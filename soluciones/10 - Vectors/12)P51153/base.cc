#include <iostream>
#include <vector>
using namespace std;

int main() { 
    int n;
    while (cin >> n){
      bool senar = 0;
      bool parell = 0;
      vector<int> x(n);
      for (int i = 0; i < n; ++i) {
        cin >> x[i];
        if (x[i]%2!=0){
          senar = 1;
        } else{
          parell = 1;
        }
      }
      if (senar && parell) cout << "si" << endl;
      else cout << "no" << endl;
    }
}