#include <iostream>
using namespace std;
/*
pre= indefined entrades
post= a nombres parells suma 1
*/
int main() { 
    int num;
    while (cin >> num){
      int num_last=0;
      int num_final=0;

      while (num > 0) {
        num_last = num % 10;

        if (num_last%2==0){
          num_last++;
        }
        //num invertit
        num = num / 10;
        num_final = num_final * 10 + num_last;
      }
      //invertim el numero
      while (num_final>0){
        cout << num_final%10;
        num_final /= 10;
      }
      cout << endl;
    }
}