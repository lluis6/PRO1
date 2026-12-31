
#include<vector>
#include<iostream>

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

/* 
   Torna un vector amb el valor, inici i final dels bocins
   del vector v, ordenats per mida, de menor a més gran.
   En cas d'empat en la mida, va primer el bocí amb el valor més petit.
   En cas d’empat en la mida i en el valor,
   anirà primer el bocí que comenci a la posició més petita.
*/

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

void llegeix(vector<int>& v, int n)
{
	for (unsigned int i = 0 ; i < v.size() ; i++)
		cin >> v[i];
	return;
}

void escriu(const vector<int>& v)
{
	for (unsigned int i = 0 ; i < v.size() ; i++)
		cout << v[i] << " ";
	cout << endl;
	return;
}

void escriu(const vector<Boci>& v)
{
	for (unsigned int i = 0 ; i < v.size() ; i++)
		cout << v[i].valor << " " << v[i].inici << " " << v[i].final << endl;
	
	cout << endl << endl;
	return;
}
 
int main()
{
	int n = 0;
	
	while (cin >> n)
	{
		vector<int> v(n);
		
		llegeix(v,n);
		vector<Boci> r = bocins(v);
		escriu(r);
	}
	return 0;
}
