#include <iostream>
using namespace std;

void reves(){
    string paraula;
    if(cin >> paraula){
        reves();
        cout << paraula << endl;
    }
}
int main(){
    reves();
}