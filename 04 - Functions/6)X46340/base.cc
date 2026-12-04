#include <iostream>
using namespace std;

/*
PRE= 3 int inferiors a 10^9
POST= suma min+max
*/

int sum_min_max(int x, int y, int z)
{
    int max, min;

    if (x > y)
    {
        max = x;
        min = y;
    }
    else
    {
        max = y;
        min = x;
    }

    if (z > max)
    {
        max = z;
    }

    if (z < min)
    {
        min = z;
    }

    return max + min;
}

int main()
{
    int x, y, z;
    int sum;
    cin >> x >> y >> z;
    sum = sum_min_max(x, y, z);
    cout << sum << endl;
}