#include <iostream>
using namespace std;

/*

*/

int main(){
    int day, month, year, bisiesto;
    while (cin >> day >> month >> year){

        // mirar si hi ha negatius i si hi ha sortir
        if (day<1 or month<1){
            cout << "Data Incorrecta" << endl;
            continue;;
        }
        
        //mirar si l'any té 365 o 365 dies
        if (year%4==0){ //multiple de 4
            if (year%100!=0){ // es XXYY 
                bisiesto=1;
            } else if((year%100==0) and (year/100)%4==0){
                bisiesto=1;
            } else{
                bisiesto=0;
            }
        } else {
            bisiesto=0;
        }

        // els dies han d'estar entre 1 i 31
        if (day>31){
            cout << "Data Incorrecta" << endl;
            continue;
        }
        // els mesos han d'estar entre 1 i 12
        if (month>12){
            cout << "Data Incorrecta" << endl;
            continue;
        }
        
        if (day==31){
            if (month==1 or month==3 or month==5 or month==7 or month==8 or month==10 or month==12){
            ;
            } else{
            cout << "Data Incorrecta" << endl;
            continue;
            }
        } else if (day==30){
            if (month==2){
            cout << "Data Incorrecta" << endl;
            continue;
            }
        }
        if (month==2 and day>28){
            if (day>29){
                cout << "Data Incorrecta" << endl;
                continue;
            } else if (day==29){
                if (bisiesto==0){
                    cout << "Data Incorrecta" << endl;
                    continue;
                }
            }
        }
        cout << "Data Correcta" << endl;
        }
}