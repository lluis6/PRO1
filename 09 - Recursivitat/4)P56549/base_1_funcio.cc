#include <iostream>
using namespace std;

void calcul(int x, int y){
    if (x<y){
      if (x<=15){
              if (x<=9) cout << x;
              else {
                  char c = 'A' + (x - 10);
                  cout << c;
              }
          }}
    else {
      calcul(x / y,y);
      calcul(x % y,y);
    }
}

int main(){
    int x;
    while (cin >> x){
      cout << x << " = ";
      calcul(x, 2);
      cout << ", ";
      calcul(x, 8);
      cout << ", ";
      calcul(x, 16);
      cout << endl;
    }

}

/* FET COM A CLASSE

void canvi(int n, int b){
  if (n>=b) canvi (n/b,b);
  if (n%b<10) cout <<n%b;
  else cout<<char(n%b+'A'-10);
}

int main() IGUAL QUE ABANS

*/