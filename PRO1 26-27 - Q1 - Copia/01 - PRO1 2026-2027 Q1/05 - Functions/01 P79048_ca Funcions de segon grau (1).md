# Funcions de segon grau (1)

Feu un programa que escrigui les solucions de l'equació de segon grau
$$ax^2 + bx + c = 0$$ per a una $a$, $b$ i $c$ donades.

## Entrada

L'entrada consisteix en tres nombres reals $a$, $b$ i $c$. Assumiu
$a \ne 0$.

## Sortida

Si l'equació només té una solució, escriviu-la. Si en té dues,
escriviu-les en ordre creixent. Si no en té cap, escriviu
"`sense solucio`". Escriviu les solucions amb 4 decimals.

## Observacions

- Si programeu en C++, l'arrel quadrada es diu `sqrt()` i es troba al
  "include" `<cmath>`.

- Feu servir el tipus `double`, i poseu aquestes dues línies al principi
  del vostre `main()`:

          cout.setf(ios::fixed);
          cout.precision(4);

## Informació del problema

Autoria: Salvador Roura

Generació: 2026-01-25T12:01:33.239Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
