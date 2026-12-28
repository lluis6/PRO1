#include <iostream>
using namespace std;

/*
add 1 second hours, minutes, seconds


sec%60 = sec_final
sec/60 = min

min%60 = min_final
min/60 = hours

hours/24 = days
hours%24= hours_final

*/

int main(){

int h, m, s;

cin >> h >> m >> s;

s=s+1;

// si els segons superen els 59, es marquen com 0 i se li sumen els segons als minuts fent us del %
if (s%60!=s){
    m=m+(s/60);
    s=0;
}

// si els minuts superen els 59, es marquen com 0 i se li sumen els minuts a les hores fent us del %
if (m%60!=m){
    h=h+(m/60);
    m=0;
}

// si les hores superen les 24, es marquen com 0
if (h%24!=h){
    h=0;
}

// blocs per a impressio de contingut (si x<10, s'imprimeix un 0 davant)
if(h<10){cout << "0";}
cout << h << ":";

if(m<10){cout << "0";} 
cout << m << ":";

if(s<10){cout << "0";}
cout << s << endl;

}