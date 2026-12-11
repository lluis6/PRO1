#include <iostream>
using namespace std;

struct Temps {
  int hora, minut, segon;
};

void un_segon(const Temps& t, Temps& t1, Temps& t2) {
  t1 = t;
  t2 = t;

  // Suma 1 segundo (t1)
  t1.segon += 1;
  if (t1.segon > 59) {
    t1.segon = 0;
    t1.minut += 1;
    if (t1.minut > 59) {
      t1.minut = 0;
      t1.hora += 1;
      if (t1.hora > 23) {
        t1.hora = 0;
      }
    }
  }

  // Resta 1 segundo (t2)
  t2.segon -= 1;
  if (t2.segon < 0) {
    t2.segon = 59;
    t2.minut -= 1;
    if (t2.minut < 0) {
      t2.minut = 59;
      t2.hora -= 1;
      if (t2.hora < 0) {
        t2.hora = 23;
      }
    }
  }
}

void escriu(const Temps& r) {
  //if (r.hora < 10) cout << 0;
  cout << r.hora << " ";

  //if (r.minut < 10) cout << 0;
  cout << r.minut << " ";

  //if (r.segon < 10) cout << 0;
  cout << r.segon << endl;
}

int main() {
  Temps t, t1, t2;
  while (cin >> t.hora >> t.minut >> t.segon) {
    un_segon(t, t1, t2);
    escriu(t1);
    escriu(t2);
  }
}