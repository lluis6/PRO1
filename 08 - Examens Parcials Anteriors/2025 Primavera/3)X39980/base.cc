#include <iostream>
using namespace std;

/*
pre= secuencia d'enters
post? mida secuencia parells + llarga i senars + llarga
*/

int main() {
    int s1, s2;
    int max_par=0, max_sen=0;
    int par_actual = 0, senar_actual = 0;
    s1 = 0;

    while (cin >> s2) {
      if (s2 % 2 == 0) {
        par_actual++;
        senar_actual = 0;
      } else if ((s2 % 2) - 1 == 0) {
        senar_actual++;
        par_actual = 0;
      }
      if (par_actual > max_par) {
        max_par = par_actual;
      }
      if (senar_actual > max_sen) {
        max_sen = senar_actual;
      }
      s2 = s1;
    }
    cout << "PARELL: " << max_par << endl;
    cout << "SENAR: " << max_sen << endl;
}

// if (s1 % 2 == 0 and s2 % 2 == 0) {  // son parells
//     cout << "son parells " <<  s1 << " " << s2 << endl;
//   if (parell_senar == 2) {
//     par_actual++;
//   } else if (parell_senar == 0) {  // si es nou par actual comença en 2
//     par_actual = 2;
//     parell_senar = 2;

//   } else {
//     par_actual = 2;
//     parell_senar = 1;
//   }
//     cout << par_actual << endl;

// } else if (s1 % 2 != 0 and s2 % 2 != 0) {  // son senars
//     cout << "son senars " << s1 << " " << s2 << endl;
//     cout << "parell_senar=" << parell_senar << endl;
//     cout << "senar_actual=" << senar_actual << endl;

//   if (parell_senar == 1) {
//     senar_actual++;
//   } else if (parell_senar == 0) {  // si es nou senar comença en 2
//     senar_actual = 2;
//     parell_senar = 1;

//   } else {
//     senar_actual = 2;
//     parell_senar = 1;
//   }
//     cout << senar_actual << endl;

// } else {
//   if (s2 % 2 == 0) {
//     par_actual = 1;
//     parell_senar = 2;
//   } else {
//     senar_actual = 1;
//     parell_senar = 1;
//   }
//   if (s1 % 2 == 0 && max_par == 0) {
//     max_par = 1;
//   }
//   if ((s1 % 2) - 1 == 0 && max_sen == 0) {
//     senar_actual = 1;
//   }
// }

// if (par_actual > max_par) {  // si el conjunt de parells que estic
//   max_par = par_actual;      // mirant és més gran ho guardo
// }
// if (senar_actual > max_sen) {  // si el conjunt de senars que estic
//   max_sen = senar_actual;      // mirant és més gran ho guardo
// }

// s1 = s2;