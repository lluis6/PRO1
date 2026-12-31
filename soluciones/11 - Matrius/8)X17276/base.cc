#include <iostream>
using namespace std;
#include <vector>

typedef vector<int> fila;
typedef vector<fila> matriu;


bool creixent (const matriu& mat, int i, int j, int df, int dc){ // dc i df son variables per a restar als index per a no fer 4 funcions diferents
    int files=mat.size(); // nombre files
    int columnes=mat[0].size(); // nombre columnes
    while (i+df>=0 && j+dc>=0 && i+df<files && j+dc<columnes){
        if (mat[i+df][j+dc] <= mat[i][j]){
            return false;
        } else{
            i+=df;
            j+=dc;
        }
    }
    return true;
}

int main(){
    int files, columnes, posx, posy;
    
    while (cin >> files >> columnes){
        matriu mat(files, fila(columnes));
        for (int i=0; i<files; ++i){
            for (int j=0; j<columnes; ++j){
                cin >> mat[i][j];
        }
        }
        
        // for (int i=0; i<files; ++i){
        //     for (int j=0; j<columnes; ++j){
        //         cout << mat[i][j];
        // }
        // }
        
        cin >> posx >> posy;
        
        int i=posx;
        int y=posy;
        bool creix = creixent(mat, i, y, 1, 1) //  abaix dreta
                && creixent(mat, i, y, -1, -1) // a dalt esquerra
                && creixent(mat, i, y, -1, 1) // a dalt dreta
                && creixent(mat, i, y, 1, -1); // abaix esquerra
        
        if (!creix) cout << "no";
        else cout << "si";
        cout << endl;
    }
}