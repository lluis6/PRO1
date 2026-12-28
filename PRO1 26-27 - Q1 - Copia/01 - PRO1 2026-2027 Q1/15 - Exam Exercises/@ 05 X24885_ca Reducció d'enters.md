# Reducció d'enters

La reducció d'un enter $n$ és el nombre que s'obté eliminant els dígits
repetits que ocupen posicions contigües en la representació decimal de
$n$. Per exemple, la reducció de 1333563225 és el nombre 1356325. La
reducció de 10000 és 10 i la de 3333 es 3.

Es demana un codi *recursiu* per a la funció:

    \\pre: n> = 0
    \\post: retorna la reducció de n (el nombre que s'obté eliminat
    \\      repeticions de dígits en posicions contigües)
    int reduce(int n)

Feu servir aquesta funció en un programa que escrigui la reducció de
cada un dels números d'una seqüència.

## Entrada

Una seqüència d'enters no negatius.

## Sortida

Per a cada nombre de la seqüència d'entrada una línia amb el valor de la
seva reducció.

## Observació

Els lliuraments amb implementacions iteratives (amb intruccions `while`
o `for`) de la funció `reduce` seran invalidades.

## Informació del problema

Autoria: Pro1

Generació: 2026-11-24T04:46:27.474Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
