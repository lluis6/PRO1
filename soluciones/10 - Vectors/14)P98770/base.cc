#include <iostream>
#include <vector>
using namespace std;

    
/*
vector 2 elements
elements diferents
element maxim no esta a la primera posicio
*/

void calcula_posicions(const vector<double>& v, int& p, int& q){
    int n=v.size();
    int max=v[0];
    q=0;

    // per a trobar el maxims del vector
    for (int i=1;i<n;++i){
        if (v[i]>max){ 
            max=v[i]; 
            q=p;
            p=i; // posicio maxim
        }
    }
    
}

int main(){
    
    int n;
    while (cin >> n){
        cout.setf(ios::fixed);
        cout.precision(6);

            // lectura dels valors
            vector<double>v(n);
            for (int i=0; i<n; ++i){
                cin >> v[i];
            }
            int p=0, q=0;
            calcula_posicions(v, p, q);

            double suma=0;
            for (int i=q; i<=p;++i){
                suma=suma+v[i];
            }
            cout << suma/(p-q+1) << endl;
    }

}