#include <iostream>
using namespace std;

/*
pre = naturals > 19
post= 
*/

int main(){
    int n; 
    int m_7, m_4;

    while (cin >> n){
        m_7=n/7;
        while (m_7>=0){
            if ((n-(7*m_7))%4==0){
                m_4=(n-(m_7*7))/4;
                cout << m_7 << " " << m_4 << endl;
                m_7=0, m_4=0;
                break;
            } else{
                m_7--;
            }
        }
        
    }
}