# Capicues consecutius

Feu un programa que, donats dos nombres $n$ i $m$ i una seqüència
d'enters no negatius, indiqui si la seqüència conté, en posicions
consecutives, almenys $n$ capicues d'exactament $m$ xifres.

Un nombre és capicua si es llegeix igual d'esquerra a dreta que de dreta
a esquerra. Per exemple, $7$, $121$ i $4554$ són capicues, però $123$ no
ho és.

La solució ha de completar obligatòriament l'esquema següent.

    // Pre: x és més gran o igual que 0 i té 8 xifres com a màxim.
    // Post: Retorna true si x és capicua.
    //       Retorna false en cas contrari.
    bool es_capicua(int x) {
        ....
    }

    int main() {
        ....
    }

*Advertència:* no feu servir el tipus `string` a la funció
`es_capicua()`. Tampoc useu aquest tipus per determinar el nombre de
xifres d'un enter.

## Entrada

L'entrada consisteix en dos enters $n$ i $m$, amb $n > 0$ i $m \ge 0$,
seguits d'una seqüència arbitràriament llarga d'enters no negatius. Els
nombres de la seqüència no són gaire grans, tots tenen com a màxim 8
xifres.

## Sortida

Cal escriure `TRUE` si la seqüència conté, en posicions consecutives,
almenys $n$ nombres capicues de $m$ xifres, i `FALSE` en cas contrari.

## Informació del problema

Autoria: Pro1

Generació: 2026-10-27T15:56:10.235Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
