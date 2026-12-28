#include <iostream>
using namespace std;

/*
pre= dos naturals b>=2 i n>=1
post= nombre de xifres n en base b
*/

int main(){
    int b, n;
    while (cin >> b >> n){
        int count=1;
        while (n/b>0){
            count++;
            n=n/b;
        }
        cout << count << endl;
        count=1;
    }
}