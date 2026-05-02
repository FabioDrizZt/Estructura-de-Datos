# Cheatsheet de estudio — TDA “colección secuencial” y patrón `VectorEnteros` (interfaz + realización vector interno)

Aquí estudiamos un **contrato práctico**: una **secuencia indexada** (como un “vector”: posición `0 … n−1`) con interfaz tipo TDA. La **realización física típica** en el repo es **`std::vector<int>` por dentro** (en un parcial pueden pedir arreglos fijos con `MAX` en su lugar).

---

## 1. Listado METODOS esperables de un tipo “Lista secuencial indexada tipo vector” nivel curso inicial

Debés poder responder “cuáles operaciones mínimas defino para practicarlo” incluso antes de STL directo nivel curso; adaptación libro:

| Meta operación técnico | Sintaxis mental | Rol teórico TDA categoría cursada libro |
|------------------------|-------------------|----------------------------------------|
| crear vacío | constructor/clase nueva | inicializa estructuras vacío |
| `agregarUltimo(valor)` / `push` | modificador aumenta tamaño nuevo elemento atrás amortizado rápido |
| `cantidad()`/`size()` | observador tamaño elementos almacenados actuales |
| `obtenerIndice(i)` | observador sobre posición garantizando **`0 ≤ i < tamaño()`** |

| (opc extras curso medio) borrarÚltimos/insertar medio costos físicos grandes | según proyecto |

En la carpeta proyecto `VectorEnteros` la versión corta muestra sólo algunas porque es plantilla inicial.

---

## 2. Invariantes lógicas útiles después realización vector dinámico

| invariante clase simple | ¿Para qué? |
|---------------------------|-------------|
| `0 <= cantidad_obtenible <= tamaño_interno_capacity` físico vector STL auto |
| obtener lanza/regresa error si índices fuera de rango comportamiento seguridad cursada algunos proyectos lanzan exceptions `throw std::out_of_range` ejemplo repo |

---

## 3. FIRMAS + implementaciones de referencia rápidamente memorizar (como método estudio papel)

Declaración clase cabeceras:

```cpp
// VectorEnteros.hpp
#ifndef VECTOR_ENTEROS_HPP
#define VECTOR_ENTEROS_HPP

#include <vector>

class VectorEnteros {
public:
    VectorEnteros() = default; // vector vacío interno inicial automático STL

    void agregar(int x);      // modificador alta cola física atrás STL push_back típico
    int obtener(int i) const; // obtener copia seguridad revisión rango lanzamiento excep
    int tamanio() const;      // retorna tamaño físico ocupado actual

private:
    std::vector<int> datos;
};

#endif
```

Implementaciones fuentes:

```cpp
#include "VectorEnteros.hpp"
#include <stdexcept>

void VectorEnteros::agregar(int x) {
    datos.push_back(x);
}

int VectorEnteros::obtener(int i) const {
    if (i < 0 || i >= static_cast<int>(datos.size()))
        throw std::out_of_range("Indice fuera de rango");
    return datos[i];
}

int VectorEnteros::tamanio() const {
    return static_cast<int>(datos.size());
}
```

`main.cpp` examen rápido recorrer:

```cpp
#include <iostream>
#include "VectorEnteros.hpp"
using namespace std;

int main() {
    VectorEnteros v;
    v.agregar(4); v.agregar(8); v.agregar(15);
    for (int i = 0; i < v.tamanio(); ++i)
        cout << '[' << i << "] = " << v.obtener(i) << '\n';
}
```

---

## 4. ¿Por qué `std::vector` satisface estos contratos TDA secuencial básicos?

Aspecto físico rápido (libro cursada paralela compiladores):

| propiedad física STL vector | complejidades típicas libro introductorio amortizado grandes |
|-----------------------------|----------------------------------------------------------------------|
| contiguuos storage similar arreglos C `reinterpret` |
| aumento tamaño amortizado mediante reubicación nueva memoria exponencial cursada intuitivo |
| `operator[]` no revisa STL — **solo** método `at(i)` lanzamente seguro — en **nuestros** método `obtener` seguridad preferencia docente proyecto |

---

## 5. Extensión rápida (si cursada proyecto te pide práctica método bonus)

| Métodos extensiones nivel curso no siempre inicial | Peor físico habitual vector STL |
|----------------------|----------------------------|
| `insertar_medio(indice,valor)` físico mueve elementos derechas O(N) tamaño grandes |
| `eliminar_medio(indice)` O(N) igual |
| `invertir_inplace()` ciclo swaps extremos converge centro O(N) tiempo O(1) extra espacio físico sólo algunas ints temporarias |

Ejemplo método invertir usando interfaces propias clase:

```cpp
void VectorEnteros::invertir() {
    int n = datos.size();
    for (int i = 0; i < n / 2; ++i)
        std::swap(datos[i], datos[n - 1 - i]);
}
```

---

## 6. Variante de examen: mismo “TDA lista indexada” con arreglo fijo (`MAX`)

En lugar de `std::vector`, la representación puede ser **`int datos[MAX]`** y **`int cant`** (cuántos slots están ocupados desde el índice 0).

- `agregar(x)`: si `cant == MAX` → error (`return false` / excepción / mensaje según consigna).
- `obtener(i)`: igual que antes: rechazar índices fuera de `[0, cant)` en lugar de `[0, size())`.

Así pueden compararse en clase **límites físicos explícitos** frente al vector STL que parece “ilimitado” salvo RAM.

---

## 7. Consejos estudio rápido (checklist día antes)

Podés reproducir **de memoria**:

1. declaración `.hpp` **guards** `#ifndef` pattern.
2. `const` método observadores no mutan campos físicos garantía compiladores.
3. separación línea compilaciones `main.cpp ObjetoCPP.cpp`.
