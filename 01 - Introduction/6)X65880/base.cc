#include <iostream>
using namespace std;

char character;

int main(){
    cin >> character;
    string output;
    if (character >= '0' and character <= '9'){
        output="Number";
    } else {
        if (character >= 'a' and character <= 'z'){
            output="Lowercase letter";
        }
        if (character >= 'A' and character <= 'Z'){
            output="Uppercase letter";
        }
    }
cout << output << endl;

}