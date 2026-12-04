#include <iostream>
using namespace std;

int main(){
    int sec, min, hours;
    int sec_final, min_final, hours_final;
    cin >> sec;

    sec_final=sec%60;
    min=sec/60;

    min_final=min%60; 
    hours=min/60;
    // hours_final=hours%24;
    hours_final=hours;

    cout << hours_final << " " << min_final << " "  << sec_final << endl;
}