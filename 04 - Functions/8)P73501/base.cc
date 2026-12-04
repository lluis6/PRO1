#include <iostream>
using namespace std;

int main() { 
    int vegades, s1, s2;
    cin >> vegades;

    for (int i = 0; i < vegades; i++){
      //cout << "nova linea" << endl;
      int count = 0;
      cin >> s1;
      bool sortir = 0;
      if (s1==0){
        sortir = 1;
      } // si el primer numero no es 0 entra al bucle
      while (!sortir) {
        cin >> s2;
        //cout << "s1=" << s1 << endl;
        //cout << "s2=" << s2 << endl;
        if (s2 == 0) {
          sortir = 1;
        }
          if (s2 > s1 && !sortir) {  // el segon nombre parell és mes gran que el primer
            count++;
            //cout << "count=" << count << endl;
          }
        s1 = s2;
      }
        cout << count << endl;
    }
}