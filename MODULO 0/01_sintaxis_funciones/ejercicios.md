# Ejercicios — Sintaxis base y funciones

---

## Nivel A — Variables y control

1. Escribí una función `bool esPositivo(int x)` que devuelva `true` si `x > 0`.

2. Implementá `int mayorDeDos(int a, int b)`.

3. Mostrá los números del `1` al `n` usando `for`.

---

## Nivel B — Funciones

4. Implementá `int cuadrado(int x)`.

5. Escribí `bool esMultiplo(int a, int b)` suponiendo `b != 0`.

6. Hacé una función `void intercambiar(int& a, int& b)`.

---

## Nivel C — Trazado mental

7. Decí qué imprime este código:

```cpp
int x = 5;
for (int i = 0; i < 3; ++i)
    x += i;
cout << x << '\n';
```

8. Explicá qué cambia entre estas dos firmas:

```cpp
void f(int x);
void g(int& x);
```

---

## Pistas

- En ciclos básicos, pensá siempre: inicio, condición y actualización.
- Si la función debe cambiar una variable externa, seguramente necesite `&`.
