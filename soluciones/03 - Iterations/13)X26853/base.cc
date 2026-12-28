#include <iostream>
using namespace std;

/*
pre=

post=

*/
int main()
{
    int n, m;
    bool primer = 1;

    while (cin >> n >> m)
    {
        if (!primer)
        {
            cout << endl;
        }
        primer = 0;
        for (int j = 0; j < n; j++)
        {
            int full = (n + m) % 5;

            for (int i = 0; i < m; i++)
            {
                cout << full;
            }
            cout << endl;
        }
    }
}