#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin >> a >> b;
    int i=0;

    while (i<=b-a){
        if (a+i==b){
            cout << a+i;
            i++;
            if (a<=b){
                
            }
        } else{
        cout << a+i << ",";
        i++;
        }
    }
    cout << endl;
}