#include <iostream>
using namespace std;
/*
pre = llegeixo 4 int d'entrada
*/
int main(){
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    int suma=0;

    //comprovem igualtat entre 2 numeros
    if (a == b) suma++;
    if (a == c) suma++;
    if (a == d) suma++;
    if (b == c) suma++;
    if (b == d) suma++;
    if (c == d) suma++;

    if (suma==1){
      cout << "YES" << endl;
    } else{
      cout << "NO" << endl;
    }
}