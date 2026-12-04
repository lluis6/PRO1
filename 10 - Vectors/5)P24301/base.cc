#include <iostream>
#include <vector>
using namespace std;

vector<int> concatenacio(const vector<int>& v1, const vector<int>& v2){
    int mida_1 = v1.size();
    int mida_2 = v2.size();
    int mida = mida_1 + mida_2;
    vector<int> resultat(mida);

    for (int i = 0; i < mida_1; ++i) {
      resultat[i] = v1[i];
    }

    for (int i = 0; i < mida_2; ++i) {
      resultat[i+mida_1] = v2[i];
    }

    return resultat;
}

// int main(){

// }