#include <iostream>
using namespace std;

/*
pre= x numero natural (int)

post= x linies amb un asterisc extra per numero linia
*/

int main(){
    int num;
    cin >> num;
    for (int i=1; i<=num; i++){
        for (int j=1; j<=i; j++){
            cout << '*';
        }
        cout << endl;
    }

}