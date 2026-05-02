# Ejercicios — Tipos fundamentales, arreglos y registros

Cada número incluye objetivo explícito. Resolvé primero **a mano** o en papel cuando pida trazado; después implementá en C++.

---

## Nivel A — Lectura de arreglos y validación

1. Escribí una función `double promedio(const int arr[], int n)` que devuelva el promedio en `double`. Definí qué ocurre si `n == 0` (retornar `0.0`, `NaN`, o usar `optional` si el curso lo vio).

2. Implementá `bool todosPositivos(const int arr[], int n)` sin usar `break` (solo `return` anticipado está permitido).

3. Implementá `int contarIguales(const int arr[], int n, int valor)` que cuente cuántas veces aparece `valor`.

---

## Nivel B — Inserción, borrado y segmentos

4. Tomando el modelo `insertarEnPosicion` del `main.cpp`, implementá **`bool insertarSiHayLugar`** que falle si `cant == MAX` mostrando un mensaje claro por `cerr`.

5. Implementá `void eliminarTodasLasOcurrencias(int arr[], int& cant, int valor)` desplazando sin dejar “huecos”. **Peor caso** O(n²) está bien; intentá O(n) en un segundo intento.

6. Implementá `void rotarDerecha(int arr[], int n, int k)` donde `k` puede ser mayor que `n` (usar `k % n`). Sin arreglo auxiliar es posible con reversiones de segmentos (algoritmo clásico): primero documentá la idea y luego codificá.

---

## Nivel C — Registros y tablas

7. Definí `struct Producto { int codigo; string nombre; double precio; };` y un arreglo `Producto catalogo[MAX]` con `cant` lógica. Implementá:
   - búsqueda por `codigo`,
   - listado de productos con precio menor a un umbral.

8. Completá una función `float promedioNotasPorCurso(const Alumno cursada[], int n, const string& nombreCurso)` **si** guardás campo `curso` en `Alumno` (extendé el struct). Si no usás ese concepto, hacelo con “comisión” como filtro literal.

---

## Nivel D — Matrices

9. Leyendo una matriz `int m[FIL][COL]` fija `3x3`, calculá la **suma de cada fila** y guardala en un arreglo `sumaPorFila[FIL]`.

10. Determiná si una matriz cuadrada pequeña es **simétrica** (`m[i][j] == m[j][i]`).

---

## Pistas (ocultar hasta intentar)

- Para rotar con reversiones: invertir todo el arreglo, invertir los dos bloques `[0..k-1]` y `[k..n-1]` según la variante elegida; verificá índices con un ejemplo `n=7, k=3`.
- Para eliminar todas las ocurrencias en O(n): recorrer con un índice `escritura` que solo avanza cuando “conservás” el elemento.
