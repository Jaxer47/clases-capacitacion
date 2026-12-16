# Sesión 1: Fuerza bruta

## Idea
Probar **todas** las respuestas posibles y quedarse con las que cumplen la condición. Es correcta y fácil de programar; el límite es el tiempo.

## Patrones comunes
| Qué se enumera | Cómo | Complejidad | N aproximado |
|---|---|---|---|
| Pares | 2 ciclos | O(N²) | hasta 5 000 |
| Ternas | 3 ciclos | O(N³) | hasta 400 |
| Subconjuntos | máscaras de bits | O(2^N · N) | hasta 20 |
| Permutaciones | `next_permutation` | O(N! · N) | hasta 9 |

## Ejemplo
[ejemplos/enumeracion.cpp](ejemplos/enumeracion.cpp) muestra pares, subconjuntos y permutaciones.

## Ejercicios
1. **Par con suma objetivo.** Entrada: `N X` y N enteros (N ≤ 1000). Imprime `SI` si dos elementos distintos suman X; si no, `NO`.
2. **Subconjunto con suma.** Entrada: `N X` y N enteros (N ≤ 20). Imprime cuántos subconjuntos suman X.
3. **Recorrido más corto.** Entrada: N (N ≤ 8) y una matriz N×N de distancias. Sales de la ciudad 0, visitas todas y regresas. Imprime la distancia mínima.

Las soluciones están en [soluciones/](soluciones/).
