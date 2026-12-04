#include <iostream>
using namespace std;

char x;
string up_down_case;
string kind;
char char_down;
int main(){
cin >> x;

if (x>='a' and x<='z'){
    up_down_case="lowercase";
    char_down=x; // declarem char_down amb valor de x perquè ja són minúsucles
    if (char_down == 'a' or char_down == 'e' or char_down == 'i' or char_down == 'o' or char_down == 'u'){
        kind="vowel";
    } else{
        kind="consonant";
    }

} else if (x>='A' and x<='Z'){
    up_down_case="uppercase";
    char_down=x+32; // per a poder trobar més fàcilment les vocals, ara partim de totes les lletres minúscules
    if (char_down == 'a' or char_down == 'e' or char_down == 'i' or char_down == 'o' or char_down == 'u'){
        kind="vowel";
    } else{
        kind="consonant";
    }
}
cout << up_down_case << endl << kind << endl;
}