#include <iostream>
#include <string>
using namespace std;

int main() {
  string w1, w2, w3, name, w5, w6, w7, w9, w10;
  int N;
  int M;
  while (cin >> w1 >> w2 >> w3 >> name >> w5 >> w6 >> w7 >> N >> w9 >> w10) {
    M = N - (N / 10);
    cout << name << ", you look younger. I thought you were " << M << " years old." << endl;
  }
}