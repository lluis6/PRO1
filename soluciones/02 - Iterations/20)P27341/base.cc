#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    int a, b, suma;
    while (cin >> a >> b){
        suma=0;
        for (int i=0; i<=b-a; i++){
            suma=((a+i)*(a+i)*(a+i))+suma;
        }
        cout << "suma dels cubs entre " << a << " i " << b << ": " << suma << endl;
}

}