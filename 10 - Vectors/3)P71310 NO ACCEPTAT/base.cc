#include <iostream>
#include <vector>
using namespace std;

double scalar_product(const vector<double>& u, const vector<double>& v) {
    double suma = 0;
    int mida = u.size();

    for (int i = 0; i < mida; i++) {
        suma = u[i] * v[i] + suma;
    }
    return suma;
}

int main(){

    cout.setf(ios::fixed, ios::floatfield);
    cout.precision(4);
    int n;
    while (cin >> n) {
        vector<double> u(n);
        vector<double> v(n);
        for (int i = 0; i < n; ++i)
            cin >> u[i];
        for (int i = 0; i < n; ++i)
            cin >> v[i];
        cout << scalar_product(u, v) << endl;
    }
    return 0;
}
