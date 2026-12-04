#include <iostream>
using namespace std;
int main(){
    int j;
    cin >> j;
    int* num = new int[j];

    for (int i=0; i < j; i++){
        cin >> num[i];
    }

    int count = 0;
    for (int i=0; i < j-1; i++) {
        if (num[i]==num[j-1]){
        count++;
        }
    }
    cout << count << endl;
    delete[] num;
}