#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    while (cin >> n){ // cada sequencia

        vector<int>num(n);
        for (int h = 0; h < n; ++h){
            cin >> num[h];
        }
        for (int j = n - 1; j >= 0; --j) {  // cout cada numero de la sequencia invertida
                cout << num[j];
                if (j!= 0){
                    cout << ' ';
                }
                }
                cout << endl;
        }
        
}

