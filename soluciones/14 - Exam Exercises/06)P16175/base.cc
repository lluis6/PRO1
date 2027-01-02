#include <iostream>
using namespace std;
#include <vector>

struct Parell {
    int valor;                           // Diferent de zero
    int pos;                             // Més gran o igual que zero
};

typedef vector<Parell> Vec_Com;          // Ordenat per pos!


Vec_Com suma(const Vec_Com& v1, const Vec_Com& v2){
    Vec_Com fin;
    int mida_v1=v1.size();
    int mida_v2=v2.size();
    int i=0;
    int j=0;

    while (i<mida_v1 && j<mida_v2){
        Parell element;
        if (v1[i].pos==v2[j].pos){ // mateixa posicio se sumen
            element.pos=v2[j].pos;
            element.valor=v1[i].valor+v2[j].valor;
            ++i;
            ++j;
        } else if (v1[i].pos<v2[j].pos){ // posicio v1 inferior es coloca 
            element.pos=v1[i].pos;
            element.valor=v1[i].valor;
            ++i;
        } else if (v1[i].pos>v2[j].pos){ // posicio v2 inferior es coloca 
            element.pos=v2[j].pos;
            element.valor=v2[j].valor;
            ++j;
        }
        if (element.valor!=0){
            fin.push_back(element);
        }
    }
    // omplir vector amb ho faltant
    if (i<mida_v1){ // falten valors v1
        for (int p=i; p<mida_v1; ++p){
            Parell element;
            element.valor=v1[p].valor;
            element.pos=v1[p].pos;
            fin.push_back(element);
        }
    } else if (j<mida_v2){ // falten valors v2
        for (int p=j; p<mida_v2; ++p){
            Parell element;
            element.valor=v2[p].valor;
            element.pos=v2[p].pos;
            fin.push_back(element);
        }
    }
    return fin;
}

void llegeix(Vec_Com& v){
    int elements;
    int num1;
    char caract;
    int num2;
    cin >> elements;
    Vec_Com v_f(elements);
    
    for (int i=0; i<elements; ++i){
        cin >> num1 >> caract >> num2;
        v_f[i].valor=num1;
        v_f[i].pos=num2;
    }
    
    v=v_f;
}

void imprimir(Vec_Com& v){
    int mida=v.size();
    cout << mida;
    
    if (mida!=0){
        for (int i=0; i<mida; ++i){
            cout << " " << v[i].valor << ";" << v[i].pos;
        }
    }
    cout << endl;
}

int main(){
    int vegades;
    cin >> vegades;
    
    for (int p=0; p<vegades; ++p){
        Vec_Com v1;
        Vec_Com v2;
        llegeix(v1);
        llegeix(v2);
        
        // com els elements m'arriben ordenats puc llegir-los comparant el segon 
        // paràmetre fent un bucle on vagi canviant el numero que miro entre els dos vectors
        
        Vec_Com vf;
        vf=suma(v1, v2);
        
        imprimir(vf);
        
    }
}