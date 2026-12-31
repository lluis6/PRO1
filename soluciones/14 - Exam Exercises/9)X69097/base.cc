#include <iostream>
#include <vector>
using namespace std;

typedef vector<bool> fila;
typedef vector<fila> matriu;

int main(){
    int files, col;
    // creació matriu
    while (cin >> files >> col){
        matriu v(files, fila(col));
        for (int i=0; i<files; ++i){
            for (int j=0; j<col; ++j){
                int bools;
                cin >> bools;
                v[i][j]=bools;
            }
        }
    
    
    //comparació matriu
    for (int i=0; i<files-1; ++i){

        // primera fila a comparar
        int num_a=0;
        for (int j=1; j<col; ++j){
            num_a+=v[i][j]*(1<<(col-j-1));
        }
        if (v[i][0]) num_a = -num_a;
        // num_a-=v[i][0]*(1<<(col-1));
        
        // segona fila a comparar
        for (int k=i+1; k<files; ++k){
            int num_b=0;
            for (int j=1; j<col; ++j){
                num_b+=v[k][j]*(1<<(col-j-1));
            }
            if (v[k][0]) num_b = -num_b;
            // num_b-=(v[k][0])*(1<<(col-1));
            
            if (num_b>num_a){
                vector<bool> temp = v[i];
                num_a=num_b; // per a actualitzar a
                v[i]=v[k];
                v[k]=temp;
            }
        }
    }
    
        for (int i=0; i<files; ++i){
            for (int j=0; j<col-1; ++j){
            cout << v[i][j] << " ";
            }
            cout << v[i][col-1] << endl;
        }
        cout << endl;
    }
    
}