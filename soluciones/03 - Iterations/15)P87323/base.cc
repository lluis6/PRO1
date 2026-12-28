#include <iostream>
using namespace std;

/*
pre= files, columnes

post= rectangle de f files anb numeros filling des de f a 0, de 0 a 9

*/
int main()
{
    int files, columnes;
    cin >> files >> columnes;
    for (int f = 0; f < files; f++)
    {
        int f_for_c;
        f_for_c = f;
        for (int c = 0; c < columnes; c++)
        {
            if (f_for_c >= 0 and c < f)
            {
                cout << f_for_c % 10;
                f_for_c = f_for_c - 1;
            }
            else
            {
                cout << f_for_c % 10;
                f_for_c++;
            }
        }
        cout << endl;
    }
}