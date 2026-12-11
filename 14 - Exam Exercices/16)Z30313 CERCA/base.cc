
#include <iostream>
#include <vector>

using namespace std;

/* PRE:  v és un vector U.
   POST: torna la posició del colze U de v. */
int colzeU(const vector<int>& v) { 
    int mida = v.size();
    bool sortir = 0;
    int esquerra = 1; // per a poder consultar el primer numero sense problemes
    int dreta = mida - 2;  // per a poder consultar el ultim numero sense problemes

    while (!sortir) {
      int mida_div = (esquerra+dreta) / 2;
      if ((v[mida_div] == v[mida_div-1]) && (v[mida_div] < v[mida_div+1])) {
        return mida_div;
      }
        if (v[mida_div] >= v[mida_div + 1])
            esquerra = mida_div + 1;
        else
            dreta = mida_div;
    }
    return esquerra;
    
}

// void llegeix(vector<int>& v, int n) {
//   for (unsigned int i = 0; i < v.size(); i++) cin >> v[i];
//   return;
// }

// void escriu(const vector<int>& v) {
//   for (unsigned int i = 0; i < v.size(); i++) cout << v[i] << " ";
//   cout << endl;
//   return;
// }

// int main() {
//   int n = 0;

//   while (cin >> n) {
//     vector<int> v(n);

//     llegeix(v, n);
//     //		escriu(v);
//     int r = colzeU(v);
//     cout << r << endl;
//   }
//   return 0;
// }
