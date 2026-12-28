#include <iostream>
using namespace std;

/*
pre= nombre de files i columnes, 
per cada línia recorrem les monedes (char) per casella

post= monedes totals
*/

int main(){
    int files;
    int columnes;
    char monedes;
    int monedes_totals=0;

    cin >> files >> columnes;

    for (int i=0;i<(files*columnes);i++){
        cin >> monedes;
        int moneda;
        moneda=monedes-'0';
        monedes_totals=monedes_totals+moneda;
    }
    cout << monedes_totals << endl;
}