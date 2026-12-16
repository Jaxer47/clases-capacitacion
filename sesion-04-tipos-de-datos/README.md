# Sesión 4: Tipos de datos, overflow, casting y precisión

## Rangos habituales
| Tipo | Bytes | Rango aproximado |
|---|---|---|
| `char` | 1 | 256 valores |
| `int` | 4 | ±2.1·10⁹ |
| `long long` | 8 | ±9.2·10¹⁸ |
| `double` | 8 | 15 a 16 cifras significativas |

## Overflow
Pasarse del rango de un entero **con signo** es comportamiento indefinido. `long long r = a * b;` con `a` y `b` de tipo `int` falla: la multiplicación se hace en `int`. Correcto: `1LL * a * b`.

## Casting
La división entre enteros trunca: `7 / 2` es `3`. Para obtener `3.5`: `static_cast<double>(7) / 2`.

## Punto flotante
`0.1 + 0.2 == 0.3` es falso. Compara con tolerancia: `fabs(a - b) < 1e-9`. Si puedes resolverlo con enteros, mejor.

Cada operación de estos tipos cuesta O(1).

## Ejemplos
[ejemplos/](ejemplos/): overflow, casting y precisión.

## Ejercicios
1. **Área grande.** Lee dos lados (≤ 10⁹) e imprime el área.
2. **Promedio.** Lee N y N enteros; imprime el promedio con 2 decimales.
3. **Techo sin flotantes.** Lee a y b (1 ≤ a, b ≤ 10¹⁸) e imprime ⌈a / b⌉.

Las soluciones están en [soluciones/](soluciones/).
