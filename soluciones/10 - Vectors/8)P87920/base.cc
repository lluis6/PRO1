#include <iostream>
#include <vector>
using namespace std;

/*
pre=
*/
bool enters(int x){
    vector<int>u(x);
    int suma=0;

    for (int i=0; i<x; i++){
        cin >> u[i];
        suma=suma+u[i];
    }

    for (int i=0; i<x;i++){
        if (suma-u[i]==u[i]){
            return true;
        }
    }
    return false;
}

int main(){
    int x;
    while (cin >> x){
        int coincideix=enters(x);
        if (coincideix){ cout<<"YES";}
        else {cout<<"NO";}
        cout<<endl;
    }
}