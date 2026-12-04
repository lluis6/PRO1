#include <iostream>
#include <cmath>
using namespace std;

/*
PRE= a, b, c formen part de una equació de segon grau
POST= treure solucio si és 0=sense solucio, 1, 2 (creixent)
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