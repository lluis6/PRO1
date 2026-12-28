# Fusió de vectors invertits

Donats dos vectors d'enters $u$ i $v$ ordenats com segueix:

- El vector $u$ està en ordre *creixent*.

- El vector $v$ està en ordre *decreixent*.

Escriviu una funció de fusió *i_merge* que retorni un vector $w$ amb els
valors de $u$ i de $v$ ordenats de forma creixent. El codi de la funció
ha de respectar l'esquema de sota.

El següent codi s'ha d'utilitzar per provar la funció.

    #include <iostream>
    #include <vector> 
    using namespace std;


    //reads  vector u from cin
    void read_vector(vector<int>& u) {
        int n = u.size();
        for (int i = 0; i < n; ++i) cin >> u[i];
    }

    //u is a non-empty vector
    //writes vector u on cout
    void write_vector(const vector<int>& u) {
        int n = u.size();
        cout << u[0];
        for (int i = 1; i < n; ++i) cout << ' ' << u[i];
        cout << endl;
    }

    //u is in increasing order, v is in decreasing order
    //returns a vector w with both u and v values in increasing order  
    vector<int> i_merge(const vector<int>& u, const vector<int>&v) {
        int n = u.size();
        int m = v.size();
        vector<int> w(n + m);  
       //NO MORE VECTOR DECLARATIONS ARE ALLOWED
       //START YOUR CODE HERE

             //do not change any other part of the code

       //END YOUR CODE HERE
        return w;
    }

    int main() {
        int n;
        cin >> n;
        vector<int> u(n);
        read_vector(u);
        int m;
        cin >> m;
        vector<int> v(m);
        read_vector(v);
        vector <int> w = i_merge(u, v);
        write_vector(w);
    }

## Entrada

L'entrada consisteix en un enter $n$ més gran que zero seguit d'una
seqüència de $n$ enters ordenada de forma creixent. Apareix a
continuació un enter $m$ més gran que zero seguit d'una seqüència de $m$
enters ordenada de forma decreixent.

## Sortida

Els valors de les dues seqüències d'entrada ordenats creixentment.

## Observació

Està prohibit fer servir el `sort()` de `C++`.

Està també prohibit declarar qualsevol vector addicional en la funció
`i_merge`.

El codi ha d'aprofitar que els vectors $u$ i $v$ ja estan ordenats. La
implementació d'un codi d'ordenació general no és una solució òptima i
es desaconsella.

## Informació del problema

Autoria: Jorge Castro

Generació: 2026-11-24T04:50:18.430Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
