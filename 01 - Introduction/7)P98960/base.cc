#include <iostream>
using namespace std;

int main(){
    char character;
    cin >> character;
    char result;

    if (character >= 'a' and character <= 'z'){
        result = character-32;
    }
    if (character >= 'A' and character <= 'Z'){
        result = character+32;
    }
    cout << result << endl;
}