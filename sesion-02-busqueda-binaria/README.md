# Sesión 2: Búsqueda lineal y binaria

## Búsqueda lineal: O(N)
Revisa los elementos uno por uno. Funciona con cualquier arreglo.

## Búsqueda binaria: O(log N)
Requiere un espacio ordenado o monótono. Mira el centro y descarta la mitad donde la respuesta no puede estar. Si los datos no están ordenados, hay que contar además el costo de ordenar, O(N log N).

## lower_bound y upper_bound (`<algorithm>`)
- `lower_bound`: primer elemento **mayor o igual** que k.
- `upper_bound`: primer elemento **estrictamente mayor** que k.

Ambos devuelven `end()` si no existe; revísalo antes de desreferenciar.

## Ejemplos
- [ejemplos/busqueda-lineal.cpp](ejemplos/busqueda-lineal.cpp)
- [ejemplos/busqueda-binaria.cpp](ejemplos/busqueda-binaria.cpp)

## Ejercicios (Codeforces)
1. [1138A - Sushi for Two](https://codeforces.com/problemset/problem/1138/A)
2. [1744C - Traffic Light](https://codeforces.com/problemset/problem/1744/C)
3. [1201C - Maximum Median](https://codeforces.com/problemset/problem/1201/C)

Las soluciones están en [soluciones/](soluciones/).
