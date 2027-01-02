#include <iostream>
using namespace std;

int main() {
    int x,y,z,r;
    cin >> x >> y >> z;
    int min, max;

    if (x>y){
        max=x, min=y;
    }else{
        max=y, min=x;
    }

    if (z > max){ max =z;}; 
    if (z < min){ min =z;}; 

    r=max+min;
    cout << r << endl;
}

