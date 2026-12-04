#include <iostream>
using namespace std;

/*
PRE = n repeticions de indefinits double
POST = si repeticions son creixents = si, sino = no
*/
int main(){
    int sequencies;
    cin >> sequencies;  
    bool si=true; 

    for (int i=0; i<sequencies; i++){ // voltes que indica el primer numero
        double entrada1=0, entrada2; // declaro 2 variables
        cin >> entrada2; //pregunto primer numero
        while (entrada2!=-1 and si==true){
            if (entrada1 > entrada2){ // comparo els numeros
                
                //cout << "canvio si a false" << endl;
                si=false;
            }
            entrada1=entrada2;
            //cout << endl << "entrada1=" << entrada1 << endl; 
            cin >> entrada2;
            //cout << "entrada2=" << entrada2 << endl; 

        }
    }
    if (si) cout << "Si";
    else cout << "No";
    cout << endl;
}