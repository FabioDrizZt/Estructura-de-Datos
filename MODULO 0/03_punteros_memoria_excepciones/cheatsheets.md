# Cheatsheet de estudio — Punteros, memoria dinámica y excepciones

Este tema junta la parte de C++ que más reaparece después en listas y TDA: direcciones, desreferenciación, heap, destructores y manejo básico de errores con excepciones.

---

## 1. Glosario mínimo

| Notación | Qué significa |
|----------|----------------|
| `&x` | Dirección de `x` |
| `T* p` | Puntero a `T` |
| `*p` | Objeto apuntado por `p` |
| `p->campo` | Equivale a `(*p).campo` |
| `nullptr` | Puntero nulo |

```cpp
int n = 5;
int* p = &n;
*p = 9;     // modifica n
```

---

## 2. `.` vs `->`

```cpp
struct Nodo {
    int dato;
    Nodo* sig;
};

Nodo a{10, nullptr};
Nodo* p = &a;

cout << a.dato << '\n';   // objeto
cout << p->dato << '\n';  // puntero
```

Regla corta:

- objeto real: `.`
- puntero al objeto: `->`

---

## 3. Memoria dinámica

```cpp
int* q = new int(42);
delete q;
q = nullptr;
```

Arreglo dinámico:

```cpp
int n = 5;
int* v = new int[n]{};
delete[] v;
v = nullptr;
```

Regla obligatoria:

- `new` va con `delete`
- `new[]` va con `delete[]`

---

## 4. Destructor `~Clase()`

Si una clase reserva memoria con `new`, normalmente necesita liberarla en el destructor.

```cpp
class Lista {
public:
    ~Lista();
};
```

El destructor se ejecuta automáticamente cuando el objeto deja de existir.

---

## 5. Excepciones

```cpp
#include <stdexcept>

int obtenerSeguro(int i, int n) {
    if (i < 0 || i >= n)
        throw std::out_of_range("Indice fuera de rango");
    return i;
}
```

Captura:

```cpp
try {
    cout << obtenerSeguro(9, 5) << '\n';
} catch (const std::exception& e) {
    cout << e.what() << '\n';
}
```

---

## 6. `catch` específico o genérico

| Forma | Cuándo usarla |
|-------|----------------|
| `catch (const std::out_of_range& e)` | Cuando esperás ese error puntual |
| `catch (const std::exception& e)` | Cuando querés capturar cualquier excepción estándar |
| `catch (...)` | Último recurso, sin detalle del tipo |

Convención útil:

- capturar por `const T&` evita copias innecesarias

---

## 7. Errores frecuentes

- usar `*p` cuando `p == nullptr`
- olvidar `delete`
- mezclar `delete` con `new[]`
- acceder con `.` cuando tenías un puntero y correspondía `->`

---

## 8. Checklist previo a listas

- [ ] Puedo explicar `&`, `*` y `->`.
- [ ] Distingo stack de heap.
- [ ] Sé cuándo va `delete[]`.
- [ ] Entiendo para qué sirve un destructor.
- [ ] Puedo leer un `try/catch` básico.
