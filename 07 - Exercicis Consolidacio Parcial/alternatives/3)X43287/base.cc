#include <iostream>
using namespace std;
/*
pre=
post=
*/
int main() { 
    int num;
    while (cin >> num){
        bool sortir = 0;
        int prov_num = num;
        int count=1;
        while (!sortir) {                   //bloc per a saber num de caracters
          if ((prov_num / 10) != 0){
            count++;
            prov_num = prov_num / 10;
          } else {
            sortir = true;
          }
        }
        //bloc potencia de 10
        int pot = 1;
        for (int i = 0; i < count / 2; i++) {
          pot = pot * 10;
        }

        int num1 = (num / pot);             // ultims caracters
        int num2 = (num - (num1*pot));      // primers caracters
        sortir = 0;

        int temp = 0;       // bloc inversió num1
        while (num1>0) {
          temp = (num1 % 10)+temp*10;
          num1 = num1 / 10;
        }
        num1 = temp;

        cout << num << " -> " << num1 + num2 << endl;
    }
}