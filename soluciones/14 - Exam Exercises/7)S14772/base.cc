#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

typedef vector <int>   Vector;
typedef vector<Vector> Matriu;

/*
 * PRE:  M.size() > 0 and M[0].size() > 0, és una matriu d'enters.
 *		 M[0][0] >= 0.
 *		 potencia > 0, objectiu > 0.
 *		 recorregut.size() > 0 i recorregut només conté 'N','S','E','O'.
 *
 * POST: Retorna ACONSEGUIT si el recorregut és capaç de recollir
 * 		 almenys tants premis com objectiu.
 *		 Retorna ESGOTAT si recull tantes pedres o més que potència.
 * 		 Retorna NO HI ARRIBEM si el recorregut no aconsegueix recollir
 * 		 		 tants premis com objectiu. 
 */

void update(int& acumulats,int& k, int m){
    if (m>=0){
        acumulats+=m;
    } else{
        k+=m;
    }
}

string matriu_laberint(const Matriu& M,int k, int objectiu, const string& recorregut){
    int mida_r=recorregut.size();
    int acumulats=0;
    
    int f=M.size();
    int c=M[0].size();
    
    int i=0;
    int j=0;
    int r=0;
    
    while (r<mida_r && k>0 && acumulats<objectiu){
        char direccio=recorregut[r];
        int dir_NS=0;
        int dir_EO=0;
        
        // puja o baixa o esquerra o dreta
        if (direccio=='N'){
            dir_NS=-1;
            dir_EO=0;
        }else if (direccio=='S'){
            dir_NS=1;
            dir_EO=0;
        }else if (direccio=='E'){
            dir_EO=1;
            dir_NS=0;
        }else if (direccio=='O'){
            dir_EO=-1;
            dir_NS=0;
        }
        int i_prev=i;
        int j_prev=j;
        if (dir_NS+i<f && dir_NS+i>=0){
            i=i+dir_NS;
        }
        if (dir_EO+j<c && dir_EO+j>=0){
            j=j+dir_EO;
        }
        if (i!=i_prev || j!=j_prev){
            update(acumulats, k, M[i][j]);
        }
        ++r;
    }
    
    if (k<=0) return "ESGOTAT"; //k=potencia
    else if (acumulats<objectiu) return "NO HI ARRIBEM";
    else return "ACONSEGUIT";

}

void escriu_matriu(const Matriu& M)
{
	assert(M.size() > 0);
	int f = M.size();
	int c = M[0].size();
	
	for (int i = 0 ; i < f ; i++)
	{
		for (int j = 0 ; j < c ; j++)
			cout << M[i][j] << " ";
		cout << endl;
	}
	return;
}

void llegeix_matriu(Matriu& M, int f, int c)
{
	assert(M.size() > 0);
	assert(M.size() == f and M[0].size() == c);
	
	for (int i = 0 ; i < f ; i++)
		for (int j = 0 ; j < c ; j++)
			cin >> M[i][j];

	return;
}

int main() 
{
	int f,c;
	cin >> f >> c;
	
	Matriu M(f,Vector(c,0));

	llegeix_matriu(M,f,c);
//	escriu_matriu(M);

	int k,objectiu;
	string recorregut;
	while (cin >> k >> objectiu >> recorregut)
	{
		string s = matriu_laberint(M,k,objectiu,recorregut);
		cout << "POTENCIA: " << k << " OBJECTIU: " << objectiu;
		cout << " RECORREGUT: " << recorregut << " RESULTAT: " << s << endl;
	}

	return 0;
}