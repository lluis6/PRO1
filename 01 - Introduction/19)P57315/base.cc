#include <iostream>
using namespace std;
/*
A<B
B<C

primera linea tres numeros en orden cualquiera
segunda linea orden deseado

*/
int main(){
    int A, B, C;
    int x, y, z;
    // char order[3]; // DECLAREM COM ARRAY PER A PODER USAR-HO EN UN FOR

    char order1, order2, order3;

    cin >> x >> y >> z;
    cin >> order1 >> order2 >> order3;
    int min, max;

    if (x>=y){
        max=x, min=y;
    }else{
        max=y, min=x;
    }

    if (z >= max){ 
        A=min;
        B=max;
        C=z;
    } else { // z<max
        if (z>min){
            A=min;
            B=z;
            C=max;
        } else{ // z<min
            A=z;
            B=min;
            C=max;
        }
    }

// lista ordenada
//    cout << A << " " << B << " "  << C << endl;

//for  (i=0; i<3; i++){
    if (order1=='A'){
        cout << A;
    }
    if (order1=='B'){
        cout << B;
    }
    if (order1=='C'){
        cout << C;
    }

    cout << " "; 

    if (order2=='A'){
        cout << A;
    }
    if (order2=='B'){
        cout << B;
    }
    if (order2=='C'){
        cout << C;
    }

    cout << " "; 

    if (order3=='A'){
        cout << A;
    }
    if (order3=='B'){
        cout << B;
    }
    if (order3=='C'){
        cout << C;
    }
//}
cout << endl;

}