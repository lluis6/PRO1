#include <iostream>
using namespace std;
#include <vector>
#include <cmath>

bool es_primer(int num){
    if (num==1) return false;
    if (num==0) return false;
    int i=2;
    while (i*i<=num){ // per a no fer servir cmath
        if (num%i==0){
            return false;
        }
        ++i;
    }
    return true;
}

int main(){
    int num;
    while (cin >> num){
        bool sortida=es_primer(num);
        cout << num;
        if (!sortida) cout << " no";
        cout << " es primer" << endl;
    }
}