#include <iostream>
using namespace std;
/*
pre=
post=
*/
char base64_to_char(int d) {
  char out;
  if (d >= 0) {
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

    int main() {
      int n;
      while (cin >> n){;
      int num_bytes_faltants = n;

      while (num_bytes_faltants > 0) {  // bucle per a calcular cada element
        int b1=0, b2=0, b3=0;
        int num_bytes = 0;

        if (num_bytes_faltants > 0 && cin >> b1) {
          num_bytes++;
          num_bytes_faltants--;

          if (num_bytes_faltants > 0 && cin >> b2) {
            num_bytes++;
            num_bytes_faltants--;

            if (num_bytes_faltants > 0 && cin >> b3) {
              num_bytes++;
              num_bytes_faltants--;
            }
          }
        }

        int x = (((b1) * 256 + (b2)) * 256 + (b3)); // numero en base 256 pasat a natural
        //cout << "x=" << x << endl;

        // paso el numero a base 64 invertida
        for (int j=0; j < 4; j++){
            if (j < num_bytes + 1){
                int pot = 1;
                for (int h = 0; h < 3 - j; h++) { // trobo el b^3 primer, després el b^2.....
                    pot = 64*pot;
                }
                cout << base64_to_char((x/pot)%64);
            } else {
              cout << '=';
            }
        }
        }
        cout << endl;
      }

      // char out = base64_to_char();
      // cout << out << endl;
    }