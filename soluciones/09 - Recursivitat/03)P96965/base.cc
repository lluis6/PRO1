#include <iostream>
using namespace std;

int suma_digits(int x){ // torna suma dels x%10 per tot x
    if (x<10) return x;
    return (x%10)+suma_digits(x/10);
}
	
int reduccio_digits(int x){
    if (x<10) return x;
    return reduccio_digits(suma_digits(x));
}



int main(){
    int entrada;
    cin >> entrada;
    cout << reduccio_digits(entrada) << endl;
}