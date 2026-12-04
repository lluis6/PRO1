#include <iostream>
using namespace std;

/*
pre=

post=

*/
int main()
{
    int n;

    // bool primer = 1;

    while (cin >> n)
    {
        bool sortir = 0;
        int num = n;

        while (!sortir)
        {
            int sum = 0;
            int producte = 1;
            if (num == 0) // si es 0, que fagi els calculs sobre 0
                producte = 0;
            while (num > 0)
            {
                sum = num % 10;            // agafo ultim digit
                num = num / 10;            // desplaço a la dreta el numero
                producte = producte * sum; // multiplico l'ultim digit amb els anteriors
            }

            cout << "El producte dels digits de " << n << " es " << producte << "." << endl;
            num = producte;
            n = num;
            if (num < 10)
            {
                sortir = 1;
                cout << "----------" << endl;
            }
        }
    }
}

/*
    if (!primer)
        {
            cout << endl;
        }
        primer = 0;
*/