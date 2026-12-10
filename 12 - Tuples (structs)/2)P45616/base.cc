#include <iostream>
using namespace std;

struct Rellotge {
  int h;  // hores    (0<=h<24)
  int m;  // minuts   (0<=m<60)
  int s;  // segons   (0<=s<60)
};

struct Rellotge mitja_nit() {  // 00:00:00
  struct Rellotge r_temp;
    r_temp.h = 0;
    r_temp.m = 0;
    r_temp.s = 0;
  return r_temp;
};

void incrementa(Rellotge& r) {  // +1s
  r.s += 1;
  if ((r.s) > 59) {
    r.s = 0;
    r.m += 1;
    if ((r.m) > 59) {
      r.m = 0;
      r.h += 1;
      if ((r.h) > 23) {
        r.h = 0;
      }
    }
  }
};

void escriu(const Rellotge& r) {  // cout
  if (r.h < 10) cout << 0;
  cout << r.h << ":";

  if (r.m < 10) cout << 0;
  cout << r.m << ":";

  if (r.s < 10) cout<< 0;
  cout << r.s << endl;
};

int main() {
    // Rellotge mitja_nit();
    struct Rellotge r;
    cin >> r.h >> r.m >> r.s;
}