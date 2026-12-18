#include <iostream>
#include <vector>

using namespace std;

struct Equip {
  string nom;
  int punts_favor;
  int punts_contra;
  int guanyats;
};

void ordenar(int & n_equips, vector<Equip> & e) { 
    Equip temp;
    for (int i = 0; i < n_equips - 1; ++i) {
      for (int j = i+1; j < n_equips; ++j) {
        if (e[i].guanyats < e[j].guanyats){
            temp = e[i];
            e[i] = e[j];
            e[j] = temp;
        } else if (e[i].guanyats == e[j].guanyats){
          int mes_menys_i = e[i].punts_favor - e[i].punts_contra;
          int mes_menys_j = e[j].punts_favor - e[j].punts_contra;
          if (mes_menys_j>mes_menys_i){
            temp = e[i];
            e[i] = e[j];
            e[j] = temp;
          } else if (mes_menys_i==mes_menys_j){
            if (e[i].nom > e[j].nom){
              temp = e[i];
              e[i] = e[j];
              e[j] = temp;
            }
          }
        } // else ve ordenat
      }
    }
}

void out(int& mida, const vector<Equip>& e) {
  for (int i = 0; i < mida; ++i){
    cout << e[i].nom << " ";
    cout << "PUNTS: " << e[i].guanyats << " ";
    cout << "PF: " << e[i].punts_favor << " ";
    cout << "PC: " << e[i].punts_contra << endl;
    // if (i<mida-1){
    //   cout << endl;
    // }
    }
}

int main() {
  int n_equips;
  cin >> n_equips;
  vector<Equip> equip(n_equips);
  // establim noms equips
  for (int i = 0; i < n_equips; ++i) {
    cin >> equip[i].nom;
    equip[i].guanyats = 0;
    equip[i].punts_contra = 0;
    equip[i].punts_favor = 0;
  }

  int b, d;
  string a, c;
//   int partits_totals = n_equips * n_equips;
//   int partits_actuals;
  while (cin >> a >> b >> c >> d) {
    // trobem equip local
    int local = 0;
    while (equip[local].nom != a) {
      ++local;
    }

    // trobem equip visitant
    int visitant = 0;
    while (equip[visitant].nom != c) {
      ++visitant;
    }

    equip[local].punts_favor += b;
    equip[local].punts_contra += d;

    equip[visitant].punts_favor += d;
    equip[visitant].punts_contra += b;

    // suma victoria
    if (b > d) {
      equip[local].guanyats += 1;
    } else {
      equip[visitant].guanyats += 1;
    }
  }
    ordenar(n_equips, equip);
    out(n_equips, equip);
}