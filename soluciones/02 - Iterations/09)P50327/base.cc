#include <iostream>
using namespace std;

int main(){
    int num, x;
    cin >> num;

    if (num==0){
        cout << num;
    } else{
        while (num!=0){
        x=num%10;
        cout << x;
        num=num/10;
    }}
    cout << endl;
}