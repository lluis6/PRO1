#include <iostream>
using namespace std;
/*
    pre: sequencia d'enters
    post: xifra en base 3 amb numeros invertits 
        on 0=-
        1=+
        2=*
*/

int main() { 
    int num;

    while (cin >> num){
      if (num==0){
        cout << '-'; // si el numero es 0 imprimim el seu valor en caracter
      } else{
        if (num<0){
          num = num * -1; // si el numero es negatiu el fem positiu
          cout << ":";
        }
      }

      while (num > 0) {
          int digit = num % 3; // agafo ultim digit
          
          if (digit==0){
          cout << '-';
          }
          if (digit == 1) {
          cout << '+';
          }
          if (digit == 2) {
          cout << '*';
          }
          num = num / 3;
      }
      cout << endl;
        
    }
}