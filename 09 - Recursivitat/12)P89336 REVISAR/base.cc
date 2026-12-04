#include <iostream>
using namespace std;

void gira(int& x){ // x=comptador de paraules
  string paraula;
    if (cin >> paraula) {
        x++;
        gira(x);
        if (x <= 0) {
        cout << paraula << endl;
        }
        x-=2; // al restar-li dos estem decrementant els casos a la meitat
    }
}

int main() { 
    int n=0;
    gira(n);
}