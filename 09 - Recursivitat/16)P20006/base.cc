#include <iostream>
using namespace std;

int calcul(){
    char x;
    int a;
    cin >> x;
    if (x<='9' && x>='0'){a = x-'0';}
        else if (x=='+'){a = calcul()+calcul();
        } else if (x=='-'){a = calcul()-calcul();
        } else {a = calcul()*calcul();
    }
    return a;
} 

int main(){
    cout << calcul() << endl;
}