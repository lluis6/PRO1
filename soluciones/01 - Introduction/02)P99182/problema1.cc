#include <iostream>
using namespace std;

int main() {
    int a, b;
    double c;
    cin >> a >> b;
    c = (double(a+b)/2); //algun dels valors de la divisió han de ser si o si double per a que c sigui double
    cout << c << endl;
}
