#include <iostream>
using namespace std;


double c; // inversió inicial
double i; // interès inicial
string t; // temps inversió
double b; // benefici final
int main(){
    cout.setf(ios::fixed);
    cout.precision(4);
    /*
cout << "Inversió inicial € ";
cin >> c;
cout << "Interès inicial (%)/temps ";
cin >> i;
cout << endl << "Temps inversió (setmanal, mensual, trimestral, semestral) ";
cin >> t;
*/

c=1000;

cin >> i >> t;

int count;
b=c;
i=i/100;
count=1;

// SETMANAL
    if (t=="setmanal"){
        i=i/52;
        while (count<=52){
            b=b+b*i;
            count++;
        }}
// MENSUAL
    if (t=="mensual"){
        i=i/12;
        while (count<=12){
            b=b+b*i;
            count++;
        }}
// TRIMESTRAL
    if (t=="trimestral"){
        i=i/4;
        while (count<=4){
            b=b+b*i;
            count++;
        }}
// SEMESTRAL
    if (t=="semestral"){
        i=i/2;
        while (count<=2){
            b=b+b*i;
            count++;
        }}

double TAE;
TAE=(100*((b-c)/c));
cout << TAE << endl;

// final
// cout << b << endl;



}