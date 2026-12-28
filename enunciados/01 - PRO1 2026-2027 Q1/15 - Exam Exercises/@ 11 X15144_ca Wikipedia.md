# Wikipedia

Cada article d'una enciclopèdia digital té un identificador únic i
pertany a una temàtica. Disposem de la informació dels articles de
l'enciclopèdia i també de les consultes que han fet els usuaris als
articles. Completeu el programa que apareix a baix, per llistar els
articles per temàtica, de manera que a cada tema, els més populars
apareguin primer.

## Entrada

L'entrada està formada primer per un enter $n$ més gran que zero seguit
de $2n$ strings, que són respectivament els identificadors i temàtiques
dels $n$ articles de l'enciclopèdia. Aquesta informació apareix en ordre
lexicogràfic respecte als identificadors dels articles. A continuació
apareix una llista de identificadors (strings) que representen cadascuna
de les consultes que han fet els usuaris.

## Sortida

Un llistat dels articles de l'enciclopèdia classificats per temes. Els
temes apareixen en ordre lexicogràfic. A cada tema, els articles més
consultats apareixen primer. Els empats es resolen mitjançant l'ordre
lexicografic sobre els identificadors. Mireu l'exemple a sota.

## Observació

Completeu el següent esbós. La llista de consultes pot ser molt llarga.
Tingueu en compte l'eficiència.

    struct Article {
        string identifier;
        string topic;
        int freq;
    };


    //pre: n > 0
    //post: returns article vector formed by input channel data
    vector<Article> initialize_art_vector(int n) {
        ....
        ....
    }


    //pre: v is non-empty
    //post: write vector on output
    void write_art_vector(.... v) {
        ....
        ....
    }

    .......
    .......

    int main() {
        int n;
        cin >> n;
        vector<Article> v = initialize_art_vector(n);
        ......
        ......
        write_art_vector(v);
    }

## Informació del problema

Autoria: Pro1

Generació: 2026-11-24T04:44:47.937Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
