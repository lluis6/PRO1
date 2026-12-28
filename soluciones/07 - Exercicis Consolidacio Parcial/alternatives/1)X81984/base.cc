#include <iostream>
using namespace std;
/*
pre= 3 integers
post= yes si un numero es igual al promig dels altres dos, no sino
*/
int main() { 
    int a, b, c;
    cin >> a >> b >> c;
    if ((c == ((a + b) / 2.0)) or (b == ((a + c) / 2.0)) or (a == ((c + b) / 2.0))){
        cout << "YES" << endl;
      } else{
        cout << "NO" << endl;
      }
}