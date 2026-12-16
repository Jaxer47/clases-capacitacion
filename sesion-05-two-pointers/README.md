# Sesión 5: Two Pointers

## Idea
Usar dos índices que avanzan de forma que ninguno retrocede. Muchas búsquedas O(N²) bajan a O(N), más O(N log N) si hay que ordenar.

## Variantes
- **Extremos opuestos:** par con suma X en un arreglo ordenado.
- **Misma dirección:** quitar duplicados, ventana deslizante.
- **Dos arreglos:** mezclar listas ordenadas.

## Ejemplos
- [ejemplos/par-con-suma.cpp](ejemplos/par-con-suma.cpp): O(N)
- [ejemplos/quitar-duplicados.cpp](ejemplos/quitar-duplicados.cpp): O(N)

## Ejercicios
1. [CSES 1640 - Sum of Two Values](https://cses.fi/problemset/task/1640): imprime las posiciones de dos valores que suman X.
2. **Mezcla.** Lee N, M y dos listas ordenadas; imprime la lista combinada ordenada.
3. **Ventana máxima.** Lee N, S y N enteros positivos; imprime la longitud del subarreglo contiguo más largo con suma ≤ S.

Las soluciones están en [soluciones/](soluciones/).
