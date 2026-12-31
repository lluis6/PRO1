#include <iostream>
#include <vector>
using namespace std;

typedef vector<int>fila;
typedef vector<fila>matriu;

bool revisiofiles(const matriu& mat){
    int i=0;
    while (i<9){
        int j=0;
        vector<bool>estat(10, false);
        while (j<9){
            if (mat[i][j]>9 || mat[i][j]<1) return false;
            if (estat[mat[i][j]]==1){
                return false;
            } else{
                estat[mat[i][j]]=1;
            }
            ++j;
        }
        ++i;
    }
    return 1;
}

bool revisiocolumnes(const matriu& mat){
    int j=0;
    while (j<9){
        int i=0;
        vector<bool>estat(10, false);
        while (i<9){
            if (mat[i][j]>9 || mat[i][j]<1) return false;
            if (estat[mat[i][j]]==1){
                return false;
            } else{
                estat[mat[i][j]]=1;
            }
            ++i;
        }
        ++j;
    }
    return 1;
}

bool revisioquadrats(const matriu& mat){
    int j=0;
    int acum_i=0;
    int acum_j=0;
    int k=0;
    
    while (k<9){
        vector<bool>estat(10, false);
        int i=0;
        while (i<3){
            int j=0;
            while (j<3){
                int num= mat[i+acum_i][j+acum_j];
                if (num>9 || num<1) return false; // si no es un int entre 0 i 9
                if (estat[num]==1){
                    return false;
                } else{
                    estat[num]=1;
                }
                ++j;
            }
            ++i;
        }
        if (acum_j==6){
            acum_j=0; 
            acum_i+=3;
        } else{
            acum_j+=3;
        }
        
        ++k;
    }
    return 1;
}

int main(){
    int n;
    cin >> n;
    
    // bucle sudokus diferents
    for (int erfj=0; erfj<n; ++erfj){
        matriu mat(9,fila(9)); // fila i columnes
        for (int i=0; i<9; ++i){
            for (int j=0; j<9; ++j){
                cin >> mat[i][j];
            }
        }
    
    bool sudoku = revisiofiles(mat) && revisiocolumnes(mat) && revisioquadrats(mat);
    
    if (sudoku) cout << "si";
    else cout << "no";
    cout << endl;
    }
    
    
}