# Sesión 3: Análisis de complejidad

## Límites
Una solución debe ser correcta y además caber en los límites: **TLE** (tiempo excedido) y **MLE** (memoria excedida). Regla práctica: un juez procesa cerca de 10⁸ operaciones simples por segundo.

## Big-O
Describe cómo crece el tiempo al crecer N, normalmente en el peor caso. Se descartan constantes: O(2N + 100) = O(N).

| N | Complejidad aceptable |
|---|---|
| ≤ 20 | O(2^N) |
| ≤ 1 000 | O(N²) |
| ≤ 10⁶ | O(N log N) u O(N) |

Memoria: 10⁶ `int` ≈ 4 MB; 10⁸ `int` ≈ 400 MB.

**Regla de oro:** las constraints dictan tu algoritmo.

## Ejercicios
| | Problema | Límites |
|---|---|---|
| A | **La suma interminable.** Suma de 1 a N. | N ≤ 10⁹, 1 s |
| B | **El eco de la caverna.** Lee N y N números; imprime uno por línea. | N ≤ 10⁶, 0.3 s |
| C | **El laberinto gigante.** Lee Q coordenadas (X, Y); cuenta las que cumplen X = Y. | Q, X, Y ≤ 10⁵, 16 MB |
| D | **Parejas perfectas.** Lee N, X y N números; imprime `SI` si dos suman X, si no `NO`. | N ≤ 10⁵, 1 s |
| E | **La diferencia mínima.** Lee N y N números; imprime la menor diferencia absoluta entre dos. | N ≤ 2·10⁵, 1 s |
| F | **Búsqueda implacable.** Lee N, Q, una lista ordenada y Q valores; imprime `Encontrado` o `No encontrado`. | N, Q ≤ 10⁵, 1 s |

Las soluciones están en [soluciones/](soluciones/).
