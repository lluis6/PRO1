# Nombres SevenThree

Un enter no negatiu és SevenThree si és el producte d'una potència de
set i una potència de tres. Per exemple, $1 (= 7^0\times3^0)$,
$3 (= 7^0\times3^1)$, $7 (=7^1\times3^0)$, $9 (=7^0\times3^2)$,
$21 (=7^1\times3^1)$, $49 (=7^2\times3^0)$ i $1323 (=7^2\times3^3)$ són
nombres SevenThree. Donada una seqüència de nombres volem saber quants
SevenThree hi ha.

Per resoldre aquest problema heu d'escriure una implementació
*recursiva* de la següent funció. Les implementacions iteratives tindran
una penalització de quatre punts.

    //pre: n >  0
    //post: returns true if n is a SevenThree number
    //         returns false if n is not a SevenThree number
    bool is_seventhree_number(int n)

També heu d'escriure un programa principal que llegeixi les seqüències
d'entrada i escrigui la sortida corresponent.

## Entrada

L'entrada consta de diversos casos. Cada cas està format per un enter no
negatiu $n$ seguit d'una seqüència de $n$ enters més grans que zero.

## Sortida

Per a cada cas, una línia amb el nombre de valors SevenThree que hi ha a
la seqüència.

## Informació del problema

Autoria: Professorat de PRO1

Generació: 2026-11-24T04:56:54.402Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
