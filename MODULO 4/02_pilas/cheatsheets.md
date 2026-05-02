# Cheatsheet de estudio — Pilas (TDA LIFO) + implementaciones y aplicaciones

Una **pila** es una estructura lineal de acceso **restringido al tope** (**LIFO**: *last in, first out*). El primero en llegar al fondo “no sale” hasta que se quitan todos los que quedaron después arriba si el único sitio de salida es el tope — **no hay atajos desde el medio**.

---

## 1. TDA minimal (lo que debés poder escribir en hoja)

| Operación | Significado habitual | Precondición típica |
|-----------|----------------------|---------------------|
| `crear` / constructor | Estructura inicial vacía | — |
| `push(x)` / `apilar` | Coloca `x` en el **tope** | — |
| `pop()` / `desapilar` | Elimina el elemento en el tope | Pila **no** vacía |
| `top()` / consultar tope | Obtiene el valor del tope sin quitar (idealmente) | Pila no vacía |
| `empty()` / `vacio()` | `true` si no hay elementos | — |
| `size()` (opcional) | Cantidad de elementos | — |

**Errores típicos**: `pop()` o `top()` con pila vacía (el examen puede pedir `throw`, `assert` o retorno centinela según consigna).

---

## 2. Complejidad según representación

| Representación | `push` | `pop` / `top` | Comentario |
|----------------|:------:|:-------------:|------------|
| `std::vector` con tope al final | Amortizado \(O(1)\) | \(O(1)\) | Implementación simple y muy usada en clase |
| Lista enlazada con inserciones solo al **inicio de lista** | \(O(1)\) | \(O(1)\) | El “tope” coincide con `cabeza` |
| Arreglo estático + índice `tope` (`int s[MAX]; int tp = -1`) | \(O(1)\) salvo lleno | \(O(1)\) | Overflow si `tp+1 == MAX` |

---

## 3. Patrón con `std::vector` (igual al proyecto de la carpeta)

```cpp
#include <vector>
#include <stdexcept>

class Pila {
private:
    std::vector<int> datos;

public:
    void apilar(int valor) {
        datos.push_back(valor);
    }

    void desapilar() {
        if (datos.empty())
            throw std::out_of_range("La pila esta vacia");
        datos.pop_back();
    }

    int tope() const {
        if (datos.empty())
            throw std::out_of_range("La pila esta vacia");
        return datos.back();
    }

    bool vacia() const { return datos.empty(); }

    int tam() const { return static_cast<int>(datos.size()); }
};
```

**Uso rápido**:

```cpp
Pila p;
p.apilar(10);
p.apilar(20);
cout << p.tope() << '\n'; // 20
p.desapilar();
cout << p.tope() << '\n'; // 10
```

---

## 4. Patrón con arreglo estático (exámenes tipo “sin STL”)

Convención habitual: `tp = -1` significa vacía; `push` hace `tp++` y `s[tp]=x`; `pop` lee `s[tp]` y hace `tp--`.

```cpp
const int MAXP = 1024;
struct PilaEstatica {
    int s[MAXP];
    int tp = -1;

    bool vacia() const { return tp < 0; }

    bool push(int x) {
        if (tp + 1 >= MAXP) return false; // overflow
        s[++tp] = x;
        return true;
    }

    bool pop(int& out) {
        if (vacia()) return false;
        out = s[tp--];
        return true;
    }

    bool top(int& out) const {
        if (vacia()) return false;
        out = s[tp];
        return true;
    }
};
```

---

## 5. Aplicaciones típicas del programa (respuestas modelo)

| Aplicación | Cómo aparece en la teoría |
|------------|---------------------------|
| **Llamadas a subprogramas** | Cada función recibe una **entrada** en la pila de activación; locales y retorno viven en el marco (frame). |
| **Recursión** | Igual mecanismo: cada llamada recursiva apila otro frame hasta el caso base que desapila al retornar. |
| **Expresiones aritméticas** | Infijo → postfijo (Shunting-yard) o evaluación directa de **postfijo** con una pila de operandos. |
| **Paréntesis balanceados** | Al abrir `(` → `push` símbolo; al cerrar → `pop` y verificar coincidencia. |
| **Backtracking** explícito | Mantener “estado actual” y deshacer última decisión como `pop`. |
| **DFS** en grafos (implementación explícita sin recursión) | Pila explícita equivalente a explorar profundidad. |

### 5.1 Paréntesis balanceados (esqueleto)

```cpp
#include <stack>
#include <string>

bool balanceado(const std::string& s) {
    std::stack<char> stk;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') stk.push(c);
        else if (c == ')' || c == ']' || c == '}') {
            if (stk.empty()) return false;
            char a = stk.top(); stk.pop();
            if (!((a=='('&&c==')')||(a=='['&&c==']')||(a=='{'&&c=='}')))
                return false;
        }
    }
    return stk.empty();
}
```

### 5.2 Evaluación de postfijo (idea)

- Recorrer tokens.
- Número ⇒ `push`.
- Operador binario ⇒ `pop` dos valores (orden: segundo operando `b`, primero `a` según implementación), calcular `a op b`, `push` resultado.

Ejemplo mental: `3 4 + 2 *` ⇒ `((3+4)*2)`.

---

## 6. Variantes nombradas en algunos programas

| Nombre | Idea |
|--------|------|
| **Dequeue / doble cola** (`std::deque`) | Insertar/sacar por **ambos** extremos — no es Pila pura, pero el back se usa como pila. |
| **Pila de pilas** | Cada elemento del tope puede ser otra pila (jerarquías, “estados anidados”). |
| **Dos pilas en una** (menor frecuencia) | Dos tope creciendo hacia el centro en un arreglo grande (ahorra memoria en libros viejos). |

---

## 7. Errores típicos que restan puntos

- `pop`/`top` sin chequear vacío.
- Confundir **`top()`** con **`pop()`** (consultar no quita; desapilar sí).
- En arreglo estático, olvidar **`MAX`** y desbordar el índice.
- En postfijo: **orden de operandos** en resta y división (\(a − b\) ≠ \(b − a\)).

---

## 8. Checklist previo al examen

- [ ] Explicás por qué una recursión naive y una pila explícita pueden modelar el mismo recorrido DFS.
- [ ] Podés trazar `push`/`pop` en una cadena de paréntesis chica.
- [ ] Podés implementar `Pila` vector y `Pila` estática en menos de 15 minutos en papel.
