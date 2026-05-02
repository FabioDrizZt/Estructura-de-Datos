# Cheatsheet de estudio — Recursión (conceptos + plantillas de código)

La recursión resuelve un problema **partiéndolo** en instancias **más chicas del mismo problema** hasta alcanzar **casos triviales**.

---

## 1. Vocabulario típico (oral / desarrollo corto)

| Término | Qué responder en el examen |
|---------|----------------------------|
| **Algoritmo recursivo** | Un subprograma que se invoca a sí mismo; cada llamada lleva estado propio (**stack frame**) con parámetros, locales y dirección de retorno. |
| **Caso base** | Rama donde **ya no** hay nueva llamada: la respuesta se devuelve de forma **directa** (condición bien elegida para terminar siempre). |
| **Paso inductivo / caso recursivo** | Rama donde combinás resultado(s) de **subinstancias** más pequeñas. |
| **Convergencia** | Todo camino debe acercarse al caso base (**parámetro que cambia**: `n−1`, mitad más chica del intervalo binario, etc.). |

La **recursión** en C++ tiene implementación física en la **pila de llamadas** del proceso (¡por eso se relaciona tanto con pilas temáticas!).

---

## 2. Estructura mínima (patrón mental)

```
resultado problema(n grande):
    SI condición_caso_base:
        DEVOLVER trivial
    SI NO:
        COMBINAR trabajo_local + problema(más_pequeño_1)
        y/o problema(más_pequeño_2) ...
```

Dos preguntas en cada problema nuevo:

1. ¿Qué tamaño llega primero que es **tan chico que lo resolvés cerrado en una línea**?
2. ¿Cómo me aseguro de que **todas las ramas** achican tamaño hasta el base?

---

## 3. Tipos usuales en teoría / práctica

### 3.1 Recursión lineal (una sola llamada recursiva en el estado natural)

Ejemplos: factorial, invertir dígitos, sumar 1…n como recurrencia trivial.

### 3.2 Recursión en dos ramas (árbol / divide y vencerás binario divide)

Ejemplos: **búsqueda binaria** recursiva, **mergesort/quick** en versiones típicamente recursivas, **Fibonacci naive** (ojo: repite trabajo).

---

## 4. Implementaciones modelo (memorízalas / trazalas en papel)

### 4.1 Factorial (entero positivo modesto vs overflow)

```cpp
long long factorial(int n) {
    if (n <= 1)               // caso base habitual
        return 1;
    return static_cast<long long>(n) * factorial(n - 1);
}
```

**Errores de examen:** olvidarse del `<= 1`, o factorial de negativos sin definir antes.

---

### 4.2 Fibonacci naive (solo para entender el árbol de llamadas; no usar en producción)

```cpp
int fib_naive(int n) {
    if (n <= 1) return n;           // bases  F(0)=0, F(1)=1 habitual
    return fib_naive(n - 1) + fib_naive(n - 2);
}
```

- **Temporal** peor: exponencial \(\approx \phi^n\) — muchísima repetición interna (`fib(3)` se recalcula infinitamente en subárbol repetido libro).
- **Mejoras vistas en cursos paralelos**: iterativo O(n), vector memo O(n).

---

### 4.3 Suma 1 … n por recursión (lineal muy simple)

```cpp
int suma_hasta(int n) {            // ejemplo con n>=0 habitual
    if (n <= 0) return 0;          // base generalizable
    return n + suma_hasta(n - 1);
}
```

Versión equivalente **iterativa** (buen punto en examen conceptual “traducís el estilo declaración inicial `acum`.

---

### 4.4 Torres de Hanói (clásico 3 postes ABC)

Firma habitual:

```
mover_discos(n, origen, auxiliar, destino)
```

```cpp
void hanoi(int n, char ori, char aux, char dst) {
    if (n == 1) {
        std::cout << "Disc 1:" << ori << " -> " << dst << '\n';
        return;
    }
    hanoi(n - 1, ori, dst, aux);
    std::cout << "Disk " << n << ":" << ori << " -> " << dst << '\n';
    hanoi(n - 1, aux, ori, dst);
}
```

- **Pasos generales \(2^n-1\) movimientos** — demostración por inducción común libro.

---

### 4.5 Búsqueda binaria recursiva (arreglo ordenado ascendente)

```cpp
int buscar_bin(const int arr[], int izq, int der, int objetivo) {
    if (izq > der) return -1;                    // ausencia física habitual

    int med = izq + (der - izq) / 2;           // mismo anti-overflow que iterative
    if (arr[med] == objetivo) return med;
    if (arr[med] < objetivo)
        return buscar_bin(arr, med + 1, der, objetivo);
    return buscar_bin(arr, izq, med - 1, objetivo);
}
```

Llamado inicial habitual: `buscar_bin(v, 0, n - 1, x)`.

---

## 5 Complejidades y “espacio oculto”

| Algoritmo recursivo (contexto habitual) | Tiempo habitual | Espacio EXTRA por recursión (stack) |
|------------------|-----------------|-------------------------------------|
| Factorial lineal naive | \(O(n)\) tiempo | \(O(n)\) profundidad igual |
| Fibonacci naive | Exponencial | Profundidad O(n), pero trabajo enormemente mayor |
| Búsqueda binaria recursiva | Igual iterativa \(O(\log n)\) | Profundidad \(O(\log n)\) de pila (stack frames) |
| Mergesort recursiva | Tiempo habitual \(O(n \log n)\) | \(O(\log n)\) pila típico + \(O(n)\) auxiliar en fusión |


Cuando dicen espacio **`O(...)` recursion-only`, sumá la **profundidad actual de la pila** + lo que allocates extra por fusiones etc.

---

## 6 Conversión rápida a iterativo

Factorial equivalente sin recursión:

```cpp
long long factorial_iterativo(int n) {
    long long prod = 1;
    for (int i = 2; i <= n; ++i)
        prod *= i;
    return prod;
}
```

**Recursión de cola**: cuando el último paso solo devuelve el resultado **sin trabajo extra posterior**, algunos compiladores pueden optimizar; en práctica pedagógica igual debés tener claro cuántos frames activos hay antes de llegar al caso base.

---

## 7 Errores frecuentes en parciales

- Falta de **caso base** ⇒ **overflow de pila** (stack overflow).
- Parámetros que **no se acercan** al caso base ⇒ recursión infinita hasta caer también en overflow de pila.
- No combinar bien resultados cuando hay **dos** llamadas (`return f(n−1)+f(n−2)`).
- **Factorial de valores negativos** no definidos en el problema del examen ⇒ pedir aclaración o usar `long long`/condición.

---

## 8 Checklist antes del examen

- [ ] Trazás el árbol de llamadas de `fib(5)` o `fact(4)` en papel.
- [ ] Sabés relacionar físicamente recursión y **pila de activación**.
- [ ] Probás escritura de **búsqueda binaria** recursiva e iterativa lado a lado.
