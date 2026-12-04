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
      int num3 = 0;
      int provisional = num;
      int posicio = 1;
        if (num==0){
          cout << '-';
        }
          if (num >= 0) {
            while (provisional > 0) {
              int digit = provisional % 3;  // agafo ultim digit
              num3 =
                  posicio * digit + num3;  // sumo el digit a la suma anterior
              posicio = posicio * 10;      // vaig a la seguent posicio
              provisional = provisional / 3;
            }

      } else {
        cout << ':';
        num = num * -1;
        int provisional = num;
        posicio = 10;
        while (provisional > 0) {
          int digit = provisional % 3;    // agafo ultim digit
          num3 = digit + num3 * posicio;  // sumo el digit a la suma anterior
          provisional = provisional / 3;
        }
      }

      provisional = num3; // poso el numero invertit al poso al provisonal
      //cout << "num3= " << num3 << endl;
        while (num3 > 0) {
            int digit = provisional % 10; // agafo ultim digit
            
            if (digit==0){
            cout << '-';
            }
            if (digit == 1) {
            cout << '+';
            }
            if (digit == 2) {
            cout << '*';
            }
            provisional = num3 / 10;
            num3 = num3 / 10;
        }
        cout << endl;
        }
}