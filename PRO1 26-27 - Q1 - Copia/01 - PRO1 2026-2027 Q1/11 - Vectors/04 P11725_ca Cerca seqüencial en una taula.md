# Cerca seqüencial en una taula

Feu una funció que indiqui si l'enter `x` es troba o no dins del vector
d'enters `v`.

Per poder comprovar l'eficiència de la vostra solució comparant-la amb
de la del Jutge, comenceu a buscar `x` des de les posicions petites.

## Interfície

+-------:+:---------------------------------------------+
| C++    | ``` c++                                      |
|        | bool hi_es(int x, const vector<int>& v);     |
|        | ```                                          |
+--------+----------------------------------------------+
| C      | ``` c                                        |
|        | int hi_es(int x, const int v[], int vsize);  |
|        | ```                                          |
+--------+----------------------------------------------+
| Java   | ``` java                                     |
|        | public static boolean hi_es(int x, int[] v); |
|        | ```                                          |
+--------+----------------------------------------------+
| Python | ``` python                                   |
|        | hi_es(x, v)  # returns bool                  |
|        | ```                                          |
+--------+----------------------------------------------+
|        | ``` python                                   |
|        | hi_es(x: int, v: list) -> bool               |
|        | ```                                          |
+--------+----------------------------------------------+

## Observació

Només cal enviar el procediment demanat; el programa principal serà
ignorat.

## Informació del problema

Autoria: Salvador Roura

Generació: 2026-11-25T10:58:31.138Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
