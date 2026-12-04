#include <iostream>
using namespace std;

void hanoi(int n, char A, char B, char C){
    if (n==1){  // si només hi ha un disc el moc de A a C
        cout << A << " => " << C << endl;
    } else {
      hanoi(n - 1, A, C, B);  //  intercanvio les torres b i c perque c sigui el destí provisional
      cout << A << " => " << C << endl; // indiquem que hem mogut el disc més gran de a a c 
      hanoi(n - 1, B, A, C); // intercanvio les torres a i b per a que b sigui l'origen i a l'auxiliar
    }
}

/*
pre= 18 > n > 1
post= secuencia sortida (2^n - 1 línies)
*/

int main() {
  int n;
  cin >> n;
  hanoi(n, 'A', 'B', 'C');
}