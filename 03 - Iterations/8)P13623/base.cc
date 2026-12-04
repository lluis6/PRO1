#include <iostream>
using namespace std;

/*
pre=

post=
*/

int main()
{
    int files, columnes;
    int m_totals = 0;
    char monedes;
    bool blanca = 1;
    cin >> files >> columnes;

    for (int i = 0; i < files; i++)
    {
        for (int j = 0; j < columnes; j++)
        {
            cin >> monedes;

            if ((i + j) % 2 == 0)
            {
                int int_monedes = (monedes - '0');
                m_totals = int_monedes + m_totals;
            }
        }
        blanca = !blanca;
    }

    cout << m_totals << endl;
}