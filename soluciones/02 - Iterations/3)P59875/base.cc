#include <iostream>
using namespace std;

int main(){
    int x,y;
    int i=0;
    cin >> x >> y;

    if (x<=y){
        while (i+x<=y){
            cout << y-i << endl;
            i++;
        }
    }
    if (x>y){
        while (y+i<=x){
            cout << x-i << endl;
            i++;
        }
    }
}