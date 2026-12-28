#include <iostream>
using namespace std;

double c, i;
int t;

string paraula;
double guanyat, total;




int main(){
cout.setf(ios::fixed);
cout.precision(4);

    cin >> c >> i >> t >> paraula;
    if (paraula=="simple"){
        guanyat=c*(i/100)*t;
        total=guanyat+c;
    }
    if (paraula=="compost"){
        for (int j=1; j<=t; j++){
            guanyat=c*(i/100);
            c=guanyat+c;
        }
        total=c;
    }
    
    cout << total << endl;
}