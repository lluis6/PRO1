#include <iostream>
#include <vector>
using namespace std;


///////////////////////////////////////////
//
// documentation and code of effi_last_pos 
// function must be here
//
///////////////////////////////////////////

int effi_last_pos(const vector<int>& v, int z){
    int mida=v.size();
    int inferior=0;
    int superior=mida-1;
    bool sortir=0;
    int mig=0;
    int pos=-1;
    
    while (inferior<=superior && !sortir){
        mig=inferior+(superior-inferior)/2;
        if (v[mig]==z){ 
            pos=mig;
            inferior=mig+1;
        } else {
            if (v[mig]>z){
                superior=mig-1;
            } else{
                inferior=mig+1;
            }
        }
    }
    if (pos!=-1) return pos;
    else return superior;
    
}



//gets vector v from input chanel
void read_vector(vector<int>& v) {
    int n = v.size();
    for (int i = 0; i < n; ++i) cin >> v[i];
}


int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    read_vector(v);
    int z;
    while (cin >> z)
        cout << effi_last_pos(v, z) << endl;
}