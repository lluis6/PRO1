#include <iostream>
using namespace std;
int suma(int n){
    if (n<10){
    return n;
    } else{
      return n % 10 + suma(n / 10);
    }
}

bool es_primer_perfecte(int n){
  if (n < 10) {
    if (n == 1 or n == 2 or n == 3 or n == 5 or n == 7) {
      return true;
    } else
      return false;
  } else {
    return es_primer_perfecte(suma(n));
  }
}
int main() { 
    int n;
    while(cin >> n){
      if (es_primer_perfecte(n)==1){
        cout << "true" << endl;
      } else {
        cout << "false" << endl;
      }
    }
}