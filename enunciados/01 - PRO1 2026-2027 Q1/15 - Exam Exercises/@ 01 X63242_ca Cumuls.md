# Cúmuls

Donada una seqüència d'enters no negatius $a_1, a_2, \ldots, a_n$ un
cúmul és un element de la seqüència que és suma d'un o més immediats
predecessors. Formalment, $a_i$ és un cúmul si hi ha un índex $j$ tal
que $1 \le j <i$ i $a_i$ és la suma dels seus predecessors
$a_{i-1},\ldots,a_j$ (és a dir, $a_i = a_j+\cdots +a_{i-1}$). Per
exemple, en la seqüència 0 1 0 1 1 2 0 0 són cúmuls $a_4, a_5, a_6$ i
$a_8$. Donada una seqüència com la d'abans, volem calcular quants cúmuls
consecutius arriben a aparèixer. En l'exemple anterior seria tres.

## Entrada

L'entrada consisteix en una seqüencia de casos. Cada cas està format per
un nombre enter $n> 0$ i una llista de $n$ enters no negatius.

## Sortida

Per a cada cas, una línia amb el nombre màxim de cúmuls consecutius que
arriben a aparèixer en la seqüència. A cada línia només ha d'haver un
nombre seguit de la marca de fi de línia `endl`.

## Observació

Es recomana fer una funció per determinar si un element en una posició
d'una llista és un cúmul.

## Informació del problema

Autoria: professorat Pro1

Generació: 2026-01-25T17:23:40.738Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
