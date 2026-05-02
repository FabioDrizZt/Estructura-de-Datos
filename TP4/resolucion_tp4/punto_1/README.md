# Punto 1 - Recursividad

## Enunciado original

1. Dado el siguiente algoritmo recursivo:

a) Identifique el paso base y el paso recursivo.  
b) Determine la ejecución completa para recursion(6), mostrando la pila en cada llamada.  
c) ¿Qué calcula esta función? Justificar.  
d) ¿Qué ocurre si se realiza una llamada a recursion(-3)? ¿Por qué?  
e) Escriba una versión iterativa equivalente y compare el uso de memoria de ambas versiones.

## a) Paso base y paso recursivo

Se analiza la siguiente función usada en la demo:

```cpp
int recursion(int n) {
    if (n <= 0) return 0;
    return recursion(n - 2) + n;
}
```

- **Paso base**: `if (n <= 0) return 0;`
- **Paso recursivo**: `return recursion(n - 2) + n;`

## b) Ejecución para `recursion(6)` mostrando pila

Llamadas (descenso):
- `recursion(6)` espera `recursion(4) + 6`
- `recursion(4)` espera `recursion(2) + 4`
- `recursion(2)` espera `recursion(0) + 2`
- `recursion(0)` devuelve `0` (base)

Retornos (ascenso):
- `recursion(2) = 0 + 2 = 2`
- `recursion(4) = 2 + 4 = 6`
- `recursion(6) = 6 + 6 = 12`

Resultado final: **12**

## c) ¿Qué calcula la función?

Calcula la suma de enteros positivos de la misma paridad que `n`, descendiendo de 2 en 2 hasta llegar a `n <= 0`:

- Si `n` es par: `n + (n-2) + ... + 2`
- Si `n` es impar: `n + (n-2) + ... + 1`

Para `n = 6`: `6 + 4 + 2 = 12`.

Formas cerradas:
- Si `n = 2k`: resultado `k(k+1)`
- Si `n = 2k+1`: resultado `(k+1)^2`

## d) ¿Qué pasa con `recursion(-3)`?

Con esta versión, `recursion(-3)` entra directamente al paso base (`n <= 0`) y retorna `0`.

## e) Versión iterativa equivalente y comparación de memoria

Versión iterativa:

```cpp
int recursionIterativa(int n) {
    int suma = 0;
    while (n > 0) {
        suma += n;
        n -= 2;
    }
    return suma;
}
```

- **Recursiva**: usa memoria de pila `O(n/2)` (equivalente asintótico `O(n)`).
- **Iterativa**: usa memoria `O(1)` (variables fijas), más eficiente en memoria.
