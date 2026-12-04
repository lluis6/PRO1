#include <iostream>
using namespace std;

bool es_capicua(int x){
    if (x < 0) return false;
    int original = x;
    int num = 0;
    while (x > 0){
        num = num * 10 + x % 10;
        x = x / 10;
    }
    return original == num;
}

int main(){
    int x;
    while (cin >> x){
        bool capicua = es_capicua(x);
        if (capicua){ 
            cout << "true"; 
        } else {
            cout << "false";
        }
        cout << endl;
    }
}