#include <iostream>
using namespace std;

/*
pre = 
post= 
*/

int main(){
    int d=0, n, t; //despeses fixes setmanals, estalvis totals, setmanes
    int n_v=0; // beneficis variables
    int setmanes_positiu=0;

    cin >> d >> n >> t;
    for (int i=0; i<t; i++){
        cin >> n_v;
        n=n+n_v-d;
        if (n>0){setmanes_positiu++;}
    }
    cout << setmanes_positiu << endl;

}