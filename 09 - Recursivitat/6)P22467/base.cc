#include <iostream> 
using namespace std;

bool es_primer_perfecte(int n){
  if (n < 10) {
    if (n == 2 or n == 3 or n == 5 or n == 7) {
      return true;
    } else
      return false;
  } else {

    // comprovació si el numero no és primer
    int m=2;
    while (m*m<=n){
      if (n%m==0){
        return false;
      }
      m++;
    }

    // fem el numero més petit per a comprovar si seria primer
    int num = 0;
    while (n > 0){
      num = (n % 10) + num;
      n /= 10;
    }
    return es_primer_perfecte(num);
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