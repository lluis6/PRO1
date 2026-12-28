#include <iostream>
using namespace std;

int main() { 
    int n1, n2;
    int primer;
    bool sortir = 0;
    bool teulada=1;
    int estat=0;  // creixent=0, decreixent=1, si hi ha més error
    int comptador = 0;

    cin >> n1;
    primer = n1;
    while (cin >> n2 && !sortir) {
        comptador++;
        if (n2>n1){ // funció creixent i inicial
          if (estat > 1) {
            sortir = 1;   // significa que la sequencia esta
            teulada = 0;  // tornant a creixer, cosa que no pot passar.
          }
        } else if (n1 > n2 && (comptador == 1)){  // funcio decreixent
          sortir = 1; // falla perque ha començat decreixent
        } else if (n1 > n2){
          estat++;
        } 

        n1 = n2;
    }

    if ((teulada==1 && estat>=1)&&(primer==n2)&&(comptador%2-1)!=0){
      cout << "si" << endl;
    } else{
      cout << "no" << endl;
    }
}
