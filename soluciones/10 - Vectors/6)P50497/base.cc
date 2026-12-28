#include <iostream>
using namespace std;
#include <vector>

bool es_palindrom(const string& s){
  int mida = s.size();
  for (size_t i = 0; i < mida; ++i) {
    if (s[i] != s[mida-1-i]){
      return 0;
    }
  }
  return 1;
}

int main() { 
    string s;
    cin >> s;
    bool estat = es_palindrom(s);
    cout << estat << endl;
}