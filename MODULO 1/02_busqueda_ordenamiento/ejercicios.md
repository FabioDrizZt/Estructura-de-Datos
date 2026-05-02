# Ejercicios — Búsqueda interna y ordenamiento interno

Recordatorio: la **búsqueda binaria** exige arreglo **ordenado** en el sentido del enunciado (habitualmente ascendente no decreciente).

---

## Nivel A — Búsqueda lineal

1. Implementá `int buscarPrimerDesde(const int a[], int n, int clave, int inicio)` que busque la primera aparición de `clave` **a partir de** `inicio` inclusive. Devolver `-1` si no hay.

2. Implementá `void encontrarMinMax(const int a[], int n, int& minVal, int& maxVal)` en **un solo recorrido** O(n).

3. Dado un arreglo **sin orden**, contá cuántas **inversiones** hay (pares `i<j` con `a[i]>a[j]`). Compará el resultado con el comportamiento de **ordenamiento por inserción** (relación teórica breve en comentario).

---

## Nivel B — Búsqueda binaria

4. Implementá la **búsqueda binaria iterativa** y la **recursiva** para el mismo contrato: devolver índice o `-1`. Probá ambas con el mismo arreglo ordenado de prueba.

5. **Lower bound manual:** devolver el **primer** índice `i` tal que `a[i] >= x` (con `a` ordenado ascendente). Si todos son `< x`, devolver `n`. Probar con casos borde: arreglo vacío, un solo elemento, duplicados.

---

## Nivel C — Ordenamiento

6. Ordená un arreglo de **estructuras** `struct Par { int clave; string etiqueta; }` por `clave` ascendente usando **uno** de: burbuja, selección o inserción. No uses `std::sort` en este ítem.

7. Implementá **ordenamiento por conteo** para enteros en rango acotado `[0, K]` con `K` conocido (por ejemplo `K=1000`). Discutí ventajas y cuándo **no** conviene.

8. Dado un arreglo casi ordenado (pocos elementos fuera de lugar), justificá por qué **inserción** puede ser preferible a **burbuja** en el peor caso real de ese escenario.

---

## Nivel D — Integración

9. Combiná: tomá dos arreglos ordenados `A` y `B`, producí `C` fusionado ordenado (merge) **sin** usar estructuras extra salvo el arreglo `C` de tamaño `na+nb` (como en el cheatsheet).

10. **Estabilidad:** mostrá con un ejemplo pequeño de duplicados por qué **burbuja** con comparación `>` estricta puede conservar el orden relativo de iguales, mientras **selección** puede no hacerlo (armá un contraejemplo y trazalo).

---

## Pistas

- Lower bound: intervalo `[izq, der)` tipo semiabierto simplifica el bucle; podés copiar el patrón del cheatsheet.
- Para Par{clave, etiqueta}: el criterio de comparación debe ser solo `clave` salvo que el parcial pida desempate.
