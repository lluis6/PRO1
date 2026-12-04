#include <iostream>
using namespace std;
int char_to_base64(char c){
  int num;
  if (c >= 'A' && c < ('Z' + 1)) {
    num = c - 'A';
  } else if (c >= 'a' && c < ('z' + 1)) {
    num = (c - 'a')+26;
  } else if (c >= '0' && c < ('9' + 1)) {
    num = (c - '0') + 52;
  } else if (c =='+'){
    num = 62;
  } else if (c == '/') {
    num = 63;
  }

    return num;
}

int main() {
  char c;
  cin >> c;
  cout << char_to_base64(c);
}