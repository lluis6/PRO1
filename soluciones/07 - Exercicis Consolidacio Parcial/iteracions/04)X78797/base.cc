#include <iostream>
using namespace std;

/*
pre = 2 int (width parell & height)
post=
*/

int main() {
  int width, height;
  while(cin >> height >> width){
    int width_2 = width / 2;
    int pos = 0;
    bool dir = 1; // 1=dreta, 0=esquerra

    for (int i = 0; height > i; i++) {  // fila actual actual
        
        // impressió
        int k = 0;
        while (pos > k){
          cout << "*";
          k++;
        }

        int h = 0;
        while (width_2 > h){
          cout << '#';
          h++;
        }

        int r = 0;
        while ((width_2 - pos) > r){
          cout << "*";
          r++;
        } 

        //suma

        if (width_2>0){
          if (dir==1 and r!=0){
            pos++;
          } else if (dir==0 and k!=0){
            pos--;
          } else{
            dir = !dir;
            if (dir == 1) pos++;
            else
              pos--;
          }
        }
        cout << endl;
      }
      cout << endl;
    }
}