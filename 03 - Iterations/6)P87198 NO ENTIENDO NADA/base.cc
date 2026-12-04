#include <iostream>
using namespace std;

// P87198 - Octágono
// Pre: Entrada continua de números naturales (num >= 2)
// Post: Imprime un octágono de tamaño 'num' con caracteres 'X', seguido de una línea en blanco.

int main()
{
    int num;

    while (cin >> num)
    {

        for (int i = 0; i < num - 1; i++)
        {
            for (int f = 0; f < (num - i - 1); f++)
            { // Espacios decrecientes
                cout << ' ';
            }
            for (int j = 0; j < num + (2 * i); j++)
            { // X crecientes
                cout << 'X';
            }
            cout << endl;
        }

        for (int i = 0; i < num; i++)
        {
            for (int j = 0; j < (3 * num - 2); j++)
            { // Ancho máximo constante
                cout << 'X';
            }
            cout << endl;
        }

        for (int i = 0; i < num - 1; i++)
        {
            for (int f = 0; f <= i; f++)
            { // Espacios crecientes
                cout << ' ';
            }
            for (int j = 0; j < (3 * num - 2) - 2 * (i + 1); j++)
            { // X decrecientes
                cout << 'X';
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}