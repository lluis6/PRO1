#include <iostream>
using namespace std;

bool is_seventhree_number(int n){
    int residu3=n%3;
    int residu7=n%7;
    
    if (n==1){
        return 1;
    } else if (residu3==0){
        return is_seventhree_number(n/3);
    } else if (residu7==0){
        return is_seventhree_number(n/7);
    } else {
        return 0;
    }
    return 1;
}

int main(){
    int numero;
    int entrada;
    int seventhree=0;
    while (cin >> numero){
        for (int i=0; i<numero; ++i){
            cin >> entrada;
            seventhree+=is_seventhree_number(entrada);
        }
        cout << seventhree << endl;
        seventhree=0;
    }
    
}