#include <iostream>
#include <cmath>

using namespace std;
/*
pre = strings (rectangle x y o cercle r)

post = area(rectangle=xy o cercle=r*r*pi)
*/

int main(){
    cout.setf(ios::fixed); 
    cout.precision(6);

    string entrada;
    int vegades;
    double area, a, b;
    cin >> vegades;
    for (int i=1;i<=vegades;i++){
        cin >> entrada;
        if (entrada=="rectangle"){
            cin >> a >> b;
            area=a*b;
            cout << area << endl;
        }
        if (entrada=="cercle"){
            cin >> a;
            area=a*a*M_PI;
            cout << area << endl;
        }
        
    }
}