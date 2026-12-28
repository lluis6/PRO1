# Cerca en llista ordenada

Escriu un codi eficient per fer cerques sobre una llista de strings
ordenada de la següent forma. El primer criteri és la longitud, els
strings curts apareixen abans. Quan dos strings tenen la mateixa
longitud s'ordenen segons l'ordre usual (l'ordre lexicogràfic).

## Entrada

Un enter $n$ més gran que zero seguit d'una llista de $n$ strings
diferents ordenada segons el criteri descrit dalt. A continuació apareix
una seqüència de strings sense ordenar.

## Sortida

Per a cada string de la seqüència s'escriu una línia amb la posició que
ocupa el string a la llista. Si el string no és a la llista s'escriu -1.

## Observació

Completeu el següent codi sense alterar les parts ja resoltes.

    // some additional functions may be necessary here


    //pre:  v is ordered according to string length first and then 
    //      by usual string order. All strings are different.   
    //post: returns the position of s in v. 
    //      If s  is not in v, returns -1 
    int effi_search(const vector<string>& v, const string& s) {
        //
        // some lines of code are needed here
        //

    }


    int main() {
        int n;
        cin >> n;
        vector<string> v(n);
        for (int i = 0; i < n; ++i) cin >> v[i];
        string s;
        while (cin >> s) 
            cout << effi_search(v, s) << endl;
    }

                                                                                            

## Informació del problema

Autoria: Pro1

Generació: 2026-11-24T04:58:10.974Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
