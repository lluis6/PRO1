#include <iostream>
using namespace std;

/*
pre = int natural i sequencia de int
post= nombre de vegades on int_sequencia son multiples de int natural
*/

int main(){
    int num, num2, count;
    count=0;
    cin >> num;
    while (cin >> num2){
        if (num2%num==0){
            count++;
        }
    }
    cout << count << endl;

}