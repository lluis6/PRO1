#include <iostream>
using namespace std;
/*
Doneu un algorisme que calculi el producte de dos naturals de manera ràpida,
fent només sumes, restes, multiplicacions per 2, i divisions per 2
*/

// int producte_recursiu(int n, int m){
//     if (n==0 or m==0){
//         return 0;
//     } else{
//         if (m%2==0){
//           return producte(n * 2, m / 2);
//         } else{
//           return producte(n, m-1) + n;
//         }
//     }
// }

int producte_iteratiu(int n, int m) { 
    int p = 0; 
    while (m!=0){
        if (m%2==0){
            n = n * 2;
            m = m / 2;
        } else{
          p = p + n;
          m = m - 1;
        }
    }
    return p;
}

int main() { 
    int n, m;
    cin >> n >> m;
    // cout << producte_recursiu(n, m);
    cout << producte_iteratiu(n, m);
}