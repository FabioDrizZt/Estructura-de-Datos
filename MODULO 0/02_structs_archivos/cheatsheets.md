# Cheatsheet de estudio — `struct`, clases simples y organización en archivos

Este tema conecta la sintaxis básica con la forma en que el curso organiza el código: tipos propios, separación `.hpp` / `.cpp` y convenciones básicas de C++.

---

## 1. `struct` como registro

Un `struct` agrupa varios campos bajo una misma entidad.

```cpp
struct Alumno {
    int legajo;
    double nota;
};
```

Uso:

```cpp
Alumno a;
a.legajo = 101;
a.nota = 8.5;
```

Acceso a campos:

- `obj.campo` si tenés el objeto
- `ptr->campo` si tenés un puntero al objeto

---

## 2. Funciones con `struct`

```cpp
void mostrarAlumno(const Alumno& a) {
    cout << a.legajo << " " << a.nota << '\n';
}
```

`const Alumno&` suele ser una buena firma porque:

- no copia el objeto
- deja claro que no lo modifica

---

## 3. Constructor

Un constructor inicializa el objeto al crearlo.

```cpp
struct Punto {
    int x;
    int y;

    Punto(int a, int b) : x(a), y(b) {}
};
```

---

## 4. `explicit`

`explicit` evita conversiones implícitas no deseadas.

```cpp
struct Nodo {
    int dato;
    explicit Nodo(int v) : dato(v) {}
};
```

Sin `explicit`, el compilador podría intentar convertir un `int` a `Nodo` automáticamente en algunos contextos.

---

## 5. Declaración en `.hpp` y definición en `.cpp`

Idea general:

- `.hpp`: interfaz, firmas, definición de clases/structs
- `.cpp`: implementación

Ejemplo mental:

```cpp
// Persona.hpp
struct Persona {
    int dni;
    void mostrar() const;
};
```

```cpp
// Persona.cpp
void Persona::mostrar() const {
    cout << dni << '\n';
}
```

---

## 6. Include guards y `#pragma once`

Include guard clásico:

```cpp
#ifndef PERSONA_HPP
#define PERSONA_HPP

// contenido

#endif
```

Sirve para evitar incluir el mismo header más de una vez.

`#pragma once` hace lo mismo de forma más corta, aunque el include guard clásico es la forma más portable/estándar.

---

## 7. Clase y métodos con `::`

Cuando implementás un método afuera de la clase, usás `::`.

```cpp
class Caja {
public:
    int valor() const;
};

int Caja::valor() const {
    return 10;
}
```

---

## 8. Destructor `~Clase()`

El destructor es una función especial que se ejecuta cuando el objeto deja de existir.

```cpp
class ListaSimple {
public:
    ~ListaSimple();
};
```

Su forma siempre es:

- `~NombreDeLaClase()`

Si la clase reservó memoria dinámica, el destructor normalmente la libera.

---

## 9. Checklist previo a listas y TDA

- [ ] Puedo definir un `struct` y acceder con `.`.
- [ ] Entiendo por qué separar `.hpp` y `.cpp`.
- [ ] Sé qué resuelve un include guard.
- [ ] Puedo reconocer `explicit` y `~Clase()`.
