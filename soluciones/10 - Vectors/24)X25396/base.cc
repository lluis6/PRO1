#include <iostream>
#include <vector>
using namespace std;

const int LONG_ALFABET = 'z' - 'a' + 1;

string paraula_mes_llarga(const vector<string> &v){
    int n=v.size();
    int max=0;
    for (int i=0; i<n; ++i){
        if ((v[i].size())>(v[max].size())){
            max=i;
        }
    }
    return v[max];
}

void escriu_fals(const vector<bool>& v){ // imprimeix lletres que no han aparescut
    for (int i = 0; i < v.size(); ++i) {
        if (not v[i]) cout << char('a' + i) << endl;
    }
}

int main(){
    int n;
    cin >> n;
    vector<string> v(n);

    for (int i=0; i<n; ++i){
        cin >> v[i];
    }

    cout << paraula_mes_llarga(v) << endl;

    // vector alfabet inicialitzat a 0 per a saber quines lletres no apareixen
    vector<bool> apareix (LONG_ALFABET, 0);
    for (int i=0; i<n; ++i){    // recorro la frase
        for (int j=0; j<v[i].size(); ++j){ // recorro la paraula
            apareix[v[i][j]-'a']=1; // agafa la lletra i li resta 'a' i guarda si es true;         
        }
    }

    escriu_fals(apareix);

}