#include <iostream>
#include <vector>
using namespace std;

#ifndef BOCI
#define BOCI
struct Boci
{
    int valor;
    int inici;
    int final;
};
#endif

vector<Boci> ordenar(const vector<Boci>& r){
    int mida=r.size();
    vector<Boci>v=r;
    
    for (int i=0; i<mida-1; ++i){
        for (int j=i+1; j<mida; ++j){
            int j_comptad=v[j].final-v[j].inici;
            int j_num=v[j].valor;
            
            int i_comptad=v[i].final-v[i].inici;
            int i_num=v[i].valor;
            
            if (j_comptad<i_comptad){
                Boci temp=v[i];
                v[i]=v[j];
                v[j]=temp;           
            } else if (j_comptad==i_comptad && j_num<i_num){
                Boci temp=v[i];
                v[i]=v[j];
                v[j]=temp;     
            } else if (j_comptad==i_comptad && j_num==i_num && v[j].inici<v[i].inici){
                Boci temp=v[i];
                v[i]=v[j];
                v[j]=temp; 
            }
        }
    }
    return v;
}

vector<Boci> bocins(const vector<int>& v){
    int mida=v.size();
    
    int i=0;
    vector<Boci>bocins_final;
    
        while (i<mida){ // creació de cada un dels struct boci
            Boci temp_boci;
            temp_boci.valor=v[i];
            temp_boci.inici=i;
            int i_f=i+1;
            while (i_f<mida && v[i_f]==v[i]){ // mira els seguents fins que deixi de ser el mateix num
                ++i_f;
            }
            temp_boci.final=i_f-1;
            bocins_final.push_back(temp_boci);
            i=i_f;
        }
        return ordenar(bocins_final);
        
}