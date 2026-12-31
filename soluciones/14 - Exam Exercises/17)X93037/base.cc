#include <iostream>
#include <vector>
using namespace std;

// some additional functions may be necessary here
bool va_antes(const string& a, const string& b) {
    if (a.size()!=b.size()) {          // tienen distinto número de letras
        return a.size()<b.size();     // ¿quién va antes?
    }
    return a<b;         // mismo número de letras
}

//pre:  v is ordered according to string length first and then 
//      by usual string order. All strings are different.   
//post: returns the position of s in v. 
//      If s  is not in v, returns -1 
int effi_search(const vector<string>& v, const string& s) {
    int esquerra=0;
    int n=v.size();
    int dreta=(n-1);
    bool sortir=0;
    int mig;
    
    while (esquerra<=dreta && !sortir){
        mig=esquerra+(dreta-esquerra)/2;
        if (v[mig]==s){
            sortir=1;
        } else if (va_antes(s, v[mig])){
            dreta=mig-1;
        } else{
            esquerra=mig+1;
        }
    }
    if (sortir==0){
        return -1; // no està
    } else{
        return mig; // està
    }
    

}


int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    string s;
    while (cin >> s) 
        cout << effi_search(v, s) << endl;
}
