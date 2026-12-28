#include <iostream>
using namespace std;

/*
pre=

post=

*/
int main()
{
    int fc;
    int mon_blanc = 0, mon_negre = 0;
    cin >> fc;
    for (int f = 0; f < fc; f++)
    { // files

        int mon = 0, mon_tot = 0;

        for (int c = 0; c < fc; c++)
        { // columnes
            char monedes;
            cin >> monedes;
            mon = monedes - '0';
            if ((f + c) % 2 == 0)
            {
                mon_blanc = mon_blanc + mon;
            }
            else
            {
                mon_negre = mon_negre + mon;
            }
        }
    }
    cout << mon_blanc << '-' << mon_negre << " = " << mon_blanc - mon_negre << endl;
}