#include <iostream>
using namespace std;

void reves(){
  string paraula;
  cin >> paraula;
  if (paraula == "fi") {
   } else {
    reves();
    cout << paraula << endl;
  }
}

int main() { 
    reves();
}
