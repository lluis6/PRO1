#include <iostream>
#include <vector>
using namespace std;

bool es_cumul(const vector<int>& v, int pos) {
    int suma = 0;
    for (int j = pos - 1; j >= 0; --j) {
        suma += v[j];
        if (suma == v[pos]) return true;
        if (suma > v[pos]) return false; // Al ser no negativos, ya solo puede crecer
    }
    return false;
}

int main() {
    int num;
    while (cin >> num) {
        vector<int> intro(num);
        for (int i = 0; i < num; ++i) {
            cin >> intro[i];
        }

        int racha_actual = 0;
        int max_consecutivos = 0;

        for (int i = 1; i < num; ++i) { // i = 0 nunca tiene predecesores
            if (es_cumul(intro, i)) {
                ++racha_actual;
                if (racha_actual > max_consecutivos) {
                    max_consecutivos = racha_actual;
                }
            } else {
                racha_actual = 0;
            }
        }
        cout << max_consecutivos << endl;
    }
}