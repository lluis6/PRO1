#include <iostream>
using namespace std;

struct Estudiant {
  int dni;
  string nom;
  double nota;  // La nota és un valor entre 0 i 10, o -1 que representa NP
  bool repetidor;
};

void informacio(const vector<Estudiant>& es, double& min, double& max,double& mitj){

}

int main(){
  int n = 1;
  vector<Estudiant> es;
  double min, max, mitj;

  Estudiant temp;
  while (cin >> es[n].dni >> es[n].nom >> es[n].nota >> es[n].repetidor) {
    es.push_back(temp);
    if (Estudiant)

  }
  informacio(es, min, max, mitj);
}