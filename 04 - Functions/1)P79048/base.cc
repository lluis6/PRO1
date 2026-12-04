#include <iostream>
#include <cmath>
using namespace std;

/*
PRE= a, b, c formen part de una equació de segon grau
POST= treure solucio si és 0=sense solucio, 1, 2 (creixent)
*/
void calcul_formula(double a, double b, double c, double& sol1, double& sol2, bool& num_sol){
    cout.setf(ios::fixed);
    cout.precision(4);

    // calcul part de dalt
    double T=((b*b)-(4*a*c));
    if (T>=0){ //arrel de 0 = 0, llavors té solucio igual en sol1 i sol2
        num_sol=1;
    } else{ //arrel de x<0, no te solucio
        num_sol=0;
    }    

    T=sqrt(T);
    sol1=((-1)*b+T)/(2*a);
    sol2=(-b-T)/(2*a);
}

int main(){
    // coma flotant a 4 digits
    cout.setf(ios::fixed);
    cout.precision(4);

    double a,b,c;
    double sol1, sol2;
    bool num_sol;
    cin >> a >> b >> c;
    
    calcul_formula(a, b, c, sol1, sol2, num_sol);
    if (num_sol==0){cout << "sense solucio" << endl;}
        else{
            if (sol1==sol2){
                cout << sol1 << endl;
            }
            if (sol1>sol2){
                cout << sol2 << " " << sol1 << endl;
            }
            if (sol2>sol1){
                cout << sol1 << " " << sol2 << endl;
            }
        }
}

