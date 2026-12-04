#include <iostream>
using namespace std;

/*
seconds to years, days, hours, minutes, seconds


sec%60 = sec_final
sec/60 = min

min%60 = min_final
min/60 = hours

hours/24 = days
hours%24= hours_final

days/365 = years
days%365 = days_final

years = years_final

*/

int main(){

int sec, min, hours, days, years;

cin >> sec >> min >> hours >> days >> years;

sec=sec + min*60 + hours*60*60 + days*60*60*24 + years*60*60*24*365;

cout << sec << endl;

/*  DE SEC A YEARS, DAYS, HOURS, MIN, SEC

// int sec_final, min_final, hours_final, days_final, years_final;
    sec_final=sec%60;
    min=sec/60;

    min_final=min%60; 
    hours=min/60;

    days=hours/24;
    hours_final=hours%24;

    years=days/365;
    days_final=days%365; 

    years_final=years;
*/

}
