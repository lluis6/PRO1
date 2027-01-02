#include <iostream>
using namespace std;

int main(){
    int x,y,z;
    int min;
    cin >> x >> y >> z;
    
    if (x<y){
        min=x;
        if (z<x){
           min=z; 
        }
    } else {
        min=y;
        if (z<y){
            min=z;
    }
    }
    
    cout << min << endl;
}