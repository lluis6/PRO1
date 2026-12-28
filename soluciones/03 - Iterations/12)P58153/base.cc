#include <iostream>
using namespace std;

/*
llegeixo pars de numeros n i m on n>=m
calculo n-m

pre= dos int n i m on n >= m i m>0

calculo 1/i + 1/i+1 fins 1/n

post= calcula n-m i dona 10 decimals

*/
int main()
{
    int n, m;
    double resultat = 0;

    cout.setf(ios::fixed);
    cout.precision(10);

    while (cin >> n >> m)
    {
        /*
        for (double i=1; i<=n; i++){
            resultat_n = (1/i) + resultat_n;
        }
        for (double i=1; i<=m; i++){
            resultat_m = (1/i) + resultat_m;
        }
        resultat = resultat_n - resultat_m;
        */

        for (int i = m + 1; i <= n; i++)
        {
            resultat = (1 / double(i)) + resultat;
        }
        cout << resultat << endl;
        resultat = 0;
    }
}