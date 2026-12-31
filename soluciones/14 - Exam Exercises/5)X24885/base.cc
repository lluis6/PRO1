#include <iostream>
using namespace std;

int reduce(int n){
    if (n<10){
        return n;
    } else if (n%10==n%100/10){
        return reduce(n/10);
    } else{
        return reduce(n/10)*10+n%10;
    }
}

int main(){
    int numero;
    while (cin >> numero){
        cout << reduce(numero) << endl;
    }
}
