#include <iostream>
using namespace std;

int main(){
    int number;
    cin >> number;

    for (int f=2; f<=16; f++){
        int i = number;
        int count=0;

        while (i>0){
            count++;
            i=i/f;
        }

        cout << "Base "<< f << ": ";
        cout << count << " cifras." << endl;
    }
    

    
}