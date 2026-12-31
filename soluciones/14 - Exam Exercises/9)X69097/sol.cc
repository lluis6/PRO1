#include <iostream>
#include <vector>
using namespace std;

typedef vector<bool> fila;
typedef vector<fila> matriu;

// Devuelve true si 'a' es estrictamente mayor que 'b' (signo y magnitud)
bool es_mayor(const fila& a, const fila& b) {
    if (a.empty()) return false;
    // El primer bit es el signo: 0 (positivo) > 1 (negativo)
    if (a[0] != b[0]) return a[0] < b[0];
    // Si tienen el mismo signo:
    for (int j = 1; j < a.size(); ++j) {
        if (a[j] != b[j]) {
            if (a[0] == 0) return a[j] > b[j]; // positivos: 1 es mayor que 0
            else return a[j] < b[j];           // negativos: 0 es mayor que 1 (más cerca de 0)
        }
    }
    return false;
}

int main() {
    int files, col;
    while (cin >> files >> col) {
        matriu v(files, fila(col));
        for (int i = 0; i < files; ++i) {
            for (int j = 0; j < col; ++j) {
                int bools;
                cin >> bools;
                v[i][j] = bools;
            }
        }

        // Ordenación de mayor a menor 
        for (int i = 0; i < files - 1; ++i) {
            for (int k = i + 1; k < files; ++k) {
                if (es_mayor(v[k], v[i])) {
                    fila temp = v[i];
                    v[i] = v[k];
                    v[k] = temp;
                }
            }
        }

        for (int i = 0; i < files; ++i) {
            for (int j = 0; j < col; ++j) {
                if (j > 0) cout << " ";
                cout << v[i][j];
            }
            cout << endl;
        }
        cout << endl;
    }
}