#include <vector>
using namespace std;

#ifndef BOCI
#define BOCI
struct Boci
{
    int valor;
    int inici;
    int final;
};
#endif

// Regla de orden: devuelve true si 'a' va antes que 'b'
bool va_abans(const Boci& a, const Boci& b) {
    int mida_a = a.final - a.inici;
    int mida_b = b.final - b.inici;
    if (mida_a != mida_b) return mida_a < mida_b;
    if (a.valor != b.valor) return a.valor < b.valor;
    return a.inici < b.inici;
}

// Fase 2: junta dos mitades ya ordenadas comparando solo sus frentes
void fusionar_bocins(vector<Boci>& v, vector<Boci>& aux, int esquerra, int mig, int dreta) {
    int i = esquerra;   // frente de la mitad izquierda [esquerra..mig]
    int j = mig + 1;    // frente de la mitad derecha   [mig+1..dreta]
    int k = esquerra;   // posicion donde escribimos en aux

    while (i <= mig && j <= dreta) {
        if (!va_abans(v[j], v[i])) {
            aux[k] = v[i];
            ++i;
        } else {
            aux[k] = v[j];
            ++j;
        }
        ++k;
    }

    // Si sobran elementos en la izquierda, se copian directo sin comparar
    while (i <= mig) {
        aux[k] = v[i];
        ++i;
        ++k;
    }

    // Si sobran elementos en la derecha, se copian directo sin comparar
    while (j <= dreta) {
        aux[k] = v[j];
        ++j;
        ++k;
    }

    // Volcamos el tramo ya fusionado de vuelta a v
    for (int p = esquerra; p <= dreta; ++p) {
        v[p] = aux[p];
    }
}

// Fase 1: parte por la mitad hasta llegar a cajas de 1 elemento (ya ordenadas)
void mergesort_bocins(vector<Boci>& v, vector<Boci>& aux, int esquerra, int dreta) {
    if (esquerra >= dreta) return; // caso base: 0 o 1 elemento -> ya ordenado

    int mig = esquerra + (dreta - esquerra) / 2;
    mergesort_bocins(v, aux, esquerra, mig);
    mergesort_bocins(v, aux, mig + 1, dreta);
    fusionar_bocins(v, aux, esquerra, mig, dreta);
}

vector<Boci> bocins(const vector<int>& v) {
    int mida = int(v.size());
    int i = 0;
    vector<Boci> bocins_final;

    // 1. Detectar todos los bocins recorriendo v una sola vez
    while (i < mida) {
        Boci temp_boci;
        temp_boci.valor = v[i];
        temp_boci.inici = i;
        int i_f = i + 1;
        while (i_f < mida && v[i_f] == v[i]) {
            ++i_f;
        }
        temp_boci.final = i_f - 1;
        bocins_final.push_back(temp_boci);
        i = i_f;
    }

    // 2. Ordenar con Mergesort usando un unico vector auxiliar
    if (int(bocins_final.size()) > 1) {
        vector<Boci> aux(bocins_final.size());
        mergesort_bocins(bocins_final, aux, 0, int(bocins_final.size()) - 1);
    }

    return bocins_final;
}