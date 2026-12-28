#include <iostream>
#include <vector>
using namespace std;

int pot_conflictives (const vector <bool>& B){
    int conflictives = 0;
    int mida = B.size();
    
    for (int i = 0; i < mida - 2; ++i){
        if (B[i]) { // comprovació dins del vector??
            if (B[i+1]) ++conflictives;
            if (B[i+2]) ++conflictives;
        }
    }
    return conflictives;
}

vector <bool> pos_rampas (const vector <int>& V){
    int mida=V.size();
    vector <bool> pos_rampas(mida, 0);
    for (int i=0; i<mida-2; ++i){
        bool decreixent=V[i]>V[i+1] && V[i+1]>V[i+2];
        bool creixent=V[i]<V[i+1] && V[i+1]<V[i+2];
        if ( creixent || decreixent ){
            pos_rampas[i]=true;
        }
    }
    return pos_rampas;
}


int main(){
    int mida;
    while (cin >> mida){
        vector<int>v(mida);
        for (int i=0; i<mida; ++i){
            cin >> v[i];
        }
        vector<bool>pos(mida);
        pos=pos_rampas(v);
        
        cout << "posicions amb rampa:";
        for (int i=0; i<mida; ++i){
            if (pos[i]==1){
                cout << " " << i;
            }
        }
        cout << endl << "potencialment conflictives: ";
        int conflictives=pot_conflictives(pos);
        cout << conflictives << endl << "---" << endl;
    }
}