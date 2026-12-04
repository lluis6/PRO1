#include <iostream>
using namespace std;

/*
PRE= 
POST= 
*/

int main(){
    int n;
    int sum=0;
    cin >> n;
    for (int i=0; i<n; i++){
        int num;
        cin >> num;
        sum=num+sum;
    }
    cout << sum << endl;
}