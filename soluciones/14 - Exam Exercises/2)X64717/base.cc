#include <iostream>
using namespace std;

int main() {
    char c;
    int paraules = 0;
    bool dins_paraula = false;
    bool te_a = false;

    while (cin >> c) {
        if (c == '#' || c == '$') {
            if (dins_paraula && !te_a) {
                ++paraules;
            }
            dins_paraula = false;
            te_a = false;

            if (c == '$') {
                cout << paraules << endl;
                paraules = 0;
            }
        } else {
            dins_paraula = true;
            if (c == 'a') {
                te_a = true;
            }
        }
    }
    return 0;
}