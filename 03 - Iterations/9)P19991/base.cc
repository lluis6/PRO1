#include <iostream>
using namespace std;

/*
pre=

post=

*/
int main()
{
    int fc, mon = 0, mon_tot = 0;
    char monedes;
    cin >> fc;
    for (int f = 0; f < fc; f++)
    { // files

        for (int c = 0; c < fc; c++) // columnes
        {
            cin >> monedes;

            if (f == c)
            {
                mon = monedes - '0'; // pasem de char a int
                mon_tot = mon + mon_tot;
            }
            else
            {
                if (f + c == fc - 1) // sempre la casella diagonal contraria te la equivalencia entre la suma de numero fila i numero de columna amb numero de files i columnes - 1
                {
                    mon = monedes - '0'; // pasem de char a int
                    mon_tot = mon + mon_tot;
                }
            }
        }
    }
    cout << mon_tot << endl;
}