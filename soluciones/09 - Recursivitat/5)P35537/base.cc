#include <iostream>
using namespace std;

bool es_creixent(int n) {
  if (n<10){
    return true;
  }
    //cout << (n % 100 / 10) << " <= " << (n % 10) << endl;
  if ((n % 100 / 10) <= (n % 10)) {
    return es_creixent(n / 10);
  } else
    return false;
}
int main() { 
    int n;
    while (cin >> n){
        if (es_creixent(n)) cout << "true";
        else cout << "false";

        cout << endl;
    }
}