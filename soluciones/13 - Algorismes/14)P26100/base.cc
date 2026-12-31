#include <iostream>
using namespace std;
#include <vector>

typedef vector<char>fila;
typedef vector<fila>matriu;


matriu estat_seguent(const matriu& mat){
    int files=mat.size();
    int cols=mat[0].size();
    matriu futur(files, fila(cols,'.')); // creo nova matriu per anar escrivint
    
    for (int i=0; i<files; ++i){
            for (int j=0; j<cols; ++j){
                int suma=0;
                // casella esquerra
                if (j-1>=0 && mat[i][j-1]=='B'){
                    suma+=1;
                }
                // casella dreta
                if (j+1<cols && mat[i][j+1]=='B'){
                    suma+=1;
                }
                // casella adalt
                if (i-1>=0 && mat[i-1][j]=='B'){
                    suma+=1;
                }
                // casella sota
                if (i+1<files && mat[i+1][j]=='B'){
                    suma+=1;
                }
                // casella adalt esquerra
                if (j-1>=0 && i-1>=0 && mat[i-1][j-1]=='B'){
                    suma+=1;
                }
                // casella adalt dreta
                if (j+1<cols && i-1>=0 && mat[i-1][j+1]=='B'){
                    suma+=1;
                }
                // casella abaix esquerra
                if (j-1>=0 && i+1<files && mat[i+1][j-1]=='B'){
                    suma+=1;
                }
                // casella abaix dreta
                if (j+1<cols && i+1<files && mat[i+1][j+1]=='B'){
                    suma+=1;
                }
                
                if (mat[i][j]=='B'){ // hi ha un B
                    if (suma>=2 && suma<4) futur[i][j]='B';
                    else futur[i][j]='.';
                } else { // hi ha un .
                    if (suma==3) futur[i][j]='B';
                    // else mantenir .
                }
            }
        }
    return futur;
}

int main(){
    int n, m;
    bool marxar=0;
    bool primera=1;
    while (cin >> n >> m && !marxar){
        marxar=(n==0 && m==0);
            if (!marxar){
                matriu mat(n, fila(m));
                for (int i=0; i<n; ++i){
                    for (int j=0; j<m; ++j){
                        cin >> mat[i][j];
                    }
                }
                mat=estat_seguent(mat);
                
                // resultat
                
                if (!primera){
                    cout << endl;
                }
                primera=0;
                
                for (int i=0; i<n; ++i){
                    for (int j=0; j<m; ++j){
                        cout << mat[i][j];
                    }
                    cout << endl;
                }
                
            }
    }
}