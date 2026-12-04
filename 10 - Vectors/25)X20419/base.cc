#include <iostream>
#include <vector>
using namespace std;
const int LONG_ALFABET = 'z' - 'a' + 1;

char lletra_mes_frequent(const string& s){
    // declaro vector alfabet
    vector<int>num_lletres(LONG_ALFABET,0); 

    // estableixo la mida del vector per a saber numero de caracters
    int mida_vector=s.size();

    // recorro cada element i guardo numero de lletres
    for (int i=0; i<mida_vector; ++i){
        ++num_lletres[s[i]-'a'];
    }

    int pos_max = 0;
    for (int i = 1; i < LONG_ALFABET; ++i) {
        if (num_lletres[i] > num_lletres[pos_max]) pos_max = i;
    }
    return 'a' + pos_max;
}

int main(){
    cout.setf(ios::fixed);
    cout.precision(2);
        int n;
        cin >> n;

        vector<string> v(n);
        double lletres=0;

        // recorregut de les paraules i comptador de lletres
        for (int i=0;i<n;i++){
            cin >> v[i];
            lletres=v[i].size() + lletres;
            // cout << lletres << endl;
        }
        lletres=lletres/n;
        cout << lletres << endl; // mitjana
        
        for (int i=0; i<n; ++i){
            if (v[i].size()>=lletres){
                cout << v[i] << ": " << lletra_mes_frequent(v[i]) << endl;
            }
        }
        
        
        
}