# Cheatsheet de estudio — Búsqueda interna y ordenamiento interno

Ámbito: **conjunto de elementos en RAM** representado habitualmente como arreglos estáticos o `vector` en C++. Acá están los **“métodos”** típicos (algoritmos) que debe poder implementar uno en papel o en IDE durante el ciclo lectivo.

---

## Parte A — Operaciones sobre un arreglo desordenado (búsqueda lineal amplia)

Estas variantes aparecen cuando el problema no garantiza orden; la base temporal es siempre revisar elementos uno a uno hasta éxito o fin.

### A.1 ¿Existe la clave? (booleano)

**Tiempo:** O(n) peor y promedio; O(1) mejor si coincide en `arr[0]`.

```cpp
bool existe_clave_lineal(const int arr[], int n, int clave) {
    for (int i = 0; i < n; ++i)
        if (arr[i] == clave) return true;
    return false;
}
```

### A.2 Primera ocurrencia (índice o −1)

```cpp
int buscar_primera(const int arr[], int n, int clave) {
    for (int i = 0; i < n; ++i)
        if (arr[i] == clave) return i;
    return -1;
}
```

### A.3 Última ocurrencia

```cpp
int buscar_ultima(const int arr[], int n, int clave) {
    int ult = -1;
    for (int i = 0; i < n; ++i)
        if (arr[i] == clave) ult = i;
    return ult;
}
```

Alternativa partir desde `n-1` hacia atrás hasta encontrar primera aparición “desde atrás”: un solo ciclo cuando solo importa última posición encontrada rápido por la derecha.

### A.4 Contar apariciones

```cpp
int contar_ocurrencias(const int arr[], int n, int clave) {
    int cnt = 0;
    for (int i = 0; i < n; ++i)
        if (arr[i] == clave) ++cnt;
    return cnt;
}
```

---

## Parte B — Búsqueda binaria sobre arreglo ORDENADO de menor a mayor

**Condición indispensable:** \(arr\) **monótono** en el sentido de la comparación (clásico: orden ascendente estrictamente no decreciente).

### B.1 Búsqueda binaria estándar (índice o −1 si no existe)

**Tiempo:** O(log n). **Espacio:** O(1) iterativo aquí mostrado.

```cpp
int busqueda_binaria(const int arr[], int n, int clave) {
    int izq = 0, der = n - 1;
    while (izq <= der) {
        int med = izq + (der - izq) / 2;  // anti overflow alternativa a (izq+der)/2
        if (arr[med] == clave) return med;
        if (arr[med] < clave) izq = med + 1;
        else                   der = med - 1;
    }
    return -1;
}
```

Invariante mental: **`clave` sólo puede estar dentro del intervalo inclusivo `[izq, der]`**; cuando colapsan, sabés que ya no existe.

### B.2 Variante típica de examen — “primer índice con valor ≥ X” (lower_bound manual)

Útil después con STL pero buen ejercicio a mano: buscar el menor `i` con `arr[i] >= objetivo`.

```cpp
int lower_bound_manual(const int arr[], int n, int x) {
    int izq = 0, der = n;
    while (izq < der) {
        int med = izq + (der - izq) / 2;
        if (arr[med] < x) izq = med + 1;
        else der = med;
    }
    return izq; // puede ser n si todos son menores que x según problema
}
```

Memorización: ciclo hasta `izq == der`; der arranca en **`n`** (intervalo medio-abierto [0,n)).

---

## Parte C — Ordenamiento interno: métodos fundamentales para implementarlos desde cero

### C.1 Burbuja (Bubble sort) — enseñanza

**Peor tiempo:** O(n²). **Espacio auxiliar:** O(1).

```cpp
void burbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - i - 1; ++j)
            if (arr[j] > arr[j + 1])
                std::swap(arr[j], arr[j + 1]);
}
```

**Estabilidad:** sí (no salta igual-distante si sólo swaps adyacentes con `>` estrictamente).

Versión práctica mejorada opcional (“últimas posiciones ordenadas”: bandera `hubo_swap` corta ciclo cuando ya está ordenado).

### C.2 Selección — Selection sort

Selecciona mínimo en `[i,n)` y swaps con `arr[i]` — **mucho menos swaps** que burbuja en algunos datos.

```cpp
void seleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int mini = i;
        for (int j = i + 1; j < n; ++j)
            if (arr[j] < arr[mini]) mini = j;
        std::swap(arr[i], arr[mini]);
    }
}
```

**Peor:** O(n²). **Generalmente no estable** (saltos grandes intercambiando igual valor posible pérdidas de orden estable según igualdad repetida definición curso).

### C.3 Inserción — Insertion sort

**Muy estable** intuitivo; mejor caso casi O(n) si ya está ordenado.

```cpp
void insercion(int arr[], int n) {
    for (int i = 1; i < n; ++i) {
        int clave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = clave;
    }
}
```

### C.4 Mergesort (ordenación por fusión — referencia rápida)

**Peor garantizado:** O(n log n) tiempo. **Espacio:** O(n) auxiliar habitual por array temporal fusión fusionada.

Dos funciones típicas: `ordenar(intervalo)` divide mitad hasta base trivial longitud ≤1 → `mezclar(izquierda ordenada+derecha ordenada)`

```cpp
void merge(int arr[], int izq, int med, int der, int aux[]) {
    int i = izq, j = med + 1, k = izq;
    while (i <= med && j <= der)
        aux[k++] = (arr[i] <= arr[j]) ? arr[i++] : arr[j++];
    while (i <= med) aux[k++] = arr[i++];
    while (j <= der) aux[k++] = arr[j++];
    for (int t = izq; t <= der; ++t) arr[t] = aux[t];
}
```

(No memorizar recursivo entero hasta que el cursado pidió dividir mergesort sí o sí.)

### C.5 Quicksort (idea esquematizada)

Pivot + partición Lomuto/Hoare; promedio O(n log n), peor O(n²) si pivot mal elegido repetidamente ordenado pathológico asc/desc pero en práctica amortiza.

---

## Parte D — Tablas comparativas para respuestas rápidas

| Algoritmo | Tiempo mejor | Tiempo medio | Tiempo peor | Espacio extra | Estabilidad típica |
|-----------|---------------|---------------|---------------|---------------|---------------------|
| Burbuja | O(n) casi orden | O(n²) | O(n²) | O(1) | Sí (versión clásica) |
| Selección | O(n²) | O(n²) | O(n²) | O(1) | No |
| Inserción | O(n) | O(n²) | O(n²) | O(1) | Sí |
| Merge | O(n log n) | O(n log n) | O(n log n) | O(n) | Sí |
| Quick (típico) | O(n log n) | O(n log n) | O(n²) | O(log n) stack | Depende partición |

---

## Parte E — Qué piden en parcial (frases lista)

- Explicar **por qué** la búsqueda binaria no sirve sin orden previo.
- Mostrar **invariante** del segmento activo en binaria.
- Escribir **dos pasadas** de burbuja sobre un arreglo chico a mano (traza).
- Definir **estabilidad** y dar contraejemplo con selección si duplicados.

---

## Parte F — Snippet extra: ordenar usando `sort` STL (solo si el curso lo permite escribir rápido en práctica pero no teoría primera)

```cpp
#include <algorithm>

std::sort(arr, arr + n);                    // rápido promedio
std::stable_sort(arr, arr + n);             // garantiza estable (si lo piden igualdad)
```

**Atención teoría primera:** igual tenés que demostrar en papel burbuja/inserción sin STL.
