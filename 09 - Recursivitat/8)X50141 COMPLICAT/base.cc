#include <iostream>
using namespace std;

int engreixa(int x){
  
  if (x<10){  // cas base on x<=9
    return x;
  } else{
    int prev = engreixa(x / 10);  // engreixo la funcio anterior
    int ultim_prev = prev % 10;   // ultim numero del previ
    int ultim_actual = x % 10;    // ultim numero actual

    if (ultim_prev > ultim_actual) { // si el numero previ és superior imprimeixo dues vegades el previ
      return (prev * 10) + ultim_prev;
    } else {                         // sino es superior imprimeixo el previ i el actual després
      return (prev * 10) + ultim_actual;
    }
  }
}
int main() {
  int num;
  while(cin >> num){
    cout << engreixa(num) << endl;
  }
}