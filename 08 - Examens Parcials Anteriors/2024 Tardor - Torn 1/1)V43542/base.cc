#include <iostream>
using namespace std;
/*
pre= 3 cartes poker
post= mà de poker
*/
string poker_hand(char c1, char c2, char c3){
  string result;
  if (c1 == c2 && c2 == c3) {
    if (c1=='A'){
      result = "Trio d'Asos!";
    } else{
      result = "Trio";
    }
  } else if (c1==c2 or c1==c3 or c2==c3){
    result = "Parella";
  } else {
    result = "Totes les cartes diferents";
  }

  return result;
}

// int main() { 
//     char c1, c2, c3;
//     cin >> c1 >> c2 >> c3;
//     string resultat = poker_hand(c1, c2, c3);
//     cout << resultat << endl;
// }