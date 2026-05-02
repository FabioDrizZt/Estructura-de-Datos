# Cheatsheet de estudio — Sintaxis base y funciones en C++

La meta de este tema es manejar con soltura la estructura mínima de un programa, el flujo de control y las funciones más usadas en los ejercicios del curso.

---

## 1. Estructura mínima de un programa

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hola\n";
    return 0;
}
```

Ideas clave:

- `#include` incorpora declaraciones de bibliotecas.
- `main()` es el punto de entrada del programa.
- `return 0;` indica final correcto.

---

## 2. Tipos y variables

| Elemento | Idea práctica |
|----------|----------------|
| `int` | Enteros |
| `double` | Reales con decimales |
| `char` | Un carácter |
| `bool` | `true` o `false` |
| `const` | Variable que no debe modificarse |

```cpp
int edad = 20;
double nota = 8.5;
bool promociona = true;
const int MAX = 100;
```

---

## 3. Condicionales y ciclos

### `if / else`

```cpp
if (nota >= 6) {
    cout << "Aprobado\n";
} else {
    cout << "Desaprobado\n";
}
```

### `for`

```cpp
for (int i = 0; i < 5; ++i)
    cout << i << '\n';
```

### `while`

```cpp
int x = 3;
while (x > 0) {
    cout << x << '\n';
    --x;
}
```

---

## 4. Funciones

| Forma | Cuándo usarla |
|-------|----------------|
| `T f(...)` | Cuando la función devuelve un valor |
| `void f(...)` | Cuando la función hace algo pero no devuelve nada |
| `T&` | Cuando querés modificar una variable del caller |
| `const T&` | Cuando querés evitar copia y no modificar |

```cpp
int sumar(int a, int b) {
    return a + b;
}

void sumarUno(int& x) {
    ++x;
}

bool esPar(int x) {
    return x % 2 == 0;
}
```

---

## 5. Parámetros por valor vs referencia

```cpp
void porValor(int x) {
    x = 99;     // no cambia la variable original
}

void porReferencia(int& x) {
    x = 99;     // sí cambia la variable original
}
```

Regla mental:

- sin `&`: copia
- con `&`: trabaja sobre la variable original

---

## 6. `const` en parámetros

```cpp
void mostrar(const int& x) {
    cout << x << '\n';
}
```

Sirve para:

- expresar que no vas a modificar el dato
- evitar copias innecesarias cuando el tipo es grande

---

## 7. Errores frecuentes al arrancar

- olvidar `;`
- usar `=` cuando querías `==`
- hacer `i <= n` cuando el recorrido correcto era `i < n`
- declarar una variable dentro de un bloque y usarla afuera

---

## 8. Checklist previo al módulo 1

- [ ] Puedo escribir un `for` y un `while` sin equivocarme en el límite.
- [ ] Distingo `=` de `==`.
- [ ] Sé cuándo una función devuelve algo y cuándo conviene `void`.
- [ ] Entiendo la diferencia entre pasar por valor y por referencia.
