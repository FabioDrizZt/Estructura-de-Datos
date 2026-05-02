# Ejercicios — Punteros, memoria dinámica y excepciones

---

## Nivel A — Punteros

1. Declarar un `int x = 7;` y un puntero `p` que apunte a `x`.

2. Modificar `x` a través de `*p`.

3. Explicar con tus palabras la diferencia entre `x`, `&x` y `*p`.

---

## Nivel B — `struct` + `->`

4. Definí:

```cpp
struct Nodo {
    int dato;
    Nodo* sig;
};
```

y accedé al `dato` a través de un puntero usando `->`.

5. Explicá por qué `p->dato` y `(*p).dato` representan la misma idea.

---

## Nivel C — Heap

6. Reservá un entero con `new`, dale un valor y liberalo con `delete`.

7. Reservá un arreglo dinámico de 5 enteros con `new[]`, cargalo y liberalo con `delete[]`.

---

## Nivel D — Excepciones

8. Implementá una función que valide un índice y lance `std::out_of_range` si está fuera.

9. En `main`, capturá esa excepción con `catch (const std::exception& e)`.

10. Explicá cuándo conviene un `catch` específico y cuándo uno más general.

---

## Pistas

- `p->campo` se usa si `p` es puntero.
- Si ves `new[]`, casi seguro al final necesitás `delete[]`.
