#include <iostream>
using namespace std;

void gira(int &x){
  string paraula;
    if (cin >> paraula) {
        gira(x);
        x--;
        if (x >= 0) {
        cout << paraula << endl;
        }
    }
}

int main() { 
    int n;
    cin >> n;
    gira(n);
}