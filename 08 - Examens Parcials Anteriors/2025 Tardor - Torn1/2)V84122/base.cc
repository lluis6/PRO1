#include <iostream>
using namespace std;
/*
pre= d>=0 i d<=63
post=
*/
char base64_to_char(int d){
  char out;
  if (d>=0){
    if (d < 26) {
        out = d + 'A';
    } else if (d < 52) {
        d = d - 26;
        out = d + 'a';
    } else if (d < 62) {
        d = d - 52;
        out = d + '0';
    } else if (d == 62) {
        out = '+';
    } else if (d == 63) {
        out = '/';
    }
  }
    return out;
}

// int main() { 
//     int d;
//     cin >> d;
//     char out = base64_to_char(d);
//     cout << out << endl;
// }
