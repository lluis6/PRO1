#include <iostream>
using namespace std;

void binari(int x){
    if (x<2){cout << x;}
    else {
      binari(x / 2);
      cout << x % 2;
    }
}
void octal(int x){
    if (x<8){cout << x;
    } else {
      octal(x / 8);
      cout << x % 8;
    }
}
void hexa(int x){
     if (x<16){
         if (x<=15){
            if (x<=9) cout << x;
            else {
                char c = 'A' + (x - 10);
                cout << c;
            }
         }
     } else {
       hexa(x / 16);
       hexa(x % 16);
    }
 }

int main(){
    int x;
    while (cin >> x){
      cout << x << " = ";
      binari(x);
      cout << ", ";
      octal(x);
      cout << ", ";
      hexa(x);
      cout << endl;
    }

}