#include <iostream>
using namespace std;
/*
pre= dos int naturals
post = mcd dels int
*/
int main(){
    int a, b;
    cin >> a >> b;
    cout << "The gcd of " << a << " and " << b << " is ";
    while(b!=0){ // el mcd de dos nombres es igual al mcd del divisor i el residu
        int r=a%b;
        a=b;
        b=r; 
  }
  cout << a << "." << endl;
}