#include <iostream>
using namespace std;

/*
pre=

post=

*/
int main()
{
    int n;
    int pasos;
    while (cin >> n)
    {
        pasos = 0;
        while (n != 1)
        {
            if (n % 2 == 0)
            {
                n = n / 2;
                pasos++;
            }
            else
            {
                n = n * 3 + 1;
                pasos++;
            }
        }
        cout << pasos << endl;
    }
}