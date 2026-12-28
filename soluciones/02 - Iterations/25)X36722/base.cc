#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    cout.setf(ios::fixed);
    cout.precision(4);

    double d_1e; // dolars que val un euro
    double ammount;
    string currency;
    double t_d, t_e; //total dolars i total euros
    t_d=0; t_e=0; ammount=0;

    cin >> d_1e;
    while (cin >> ammount >> currency){
        if (currency=="USD"){
            t_d = t_d + ammount;
        } else if (currency=="EUR"){
            t_d = t_d + ammount*d_1e; // conversió euros a dolars
        }
    }
    t_e=t_d/d_1e;

    cout << t_e << " " << t_d << endl;
}