# Ejercicios — `struct` y organización en archivos

---

## Nivel A — Registros

1. Definí:

```cpp
struct Producto {
    int codigo;
    double precio;
};
```

y cargá un objeto con valores de prueba.

2. Escribí `void mostrarProducto(const Producto& p)`.

---

## Nivel B — Diseño de tipos

3. Diseñá un `struct Fecha` con día, mes y año.

4. Diseñá un `struct Alumno` con al menos `legajo`, `nombre` y `nota`.

5. Explicá por qué un alumno conviene modelarlo con `struct` y no con variables sueltas.

---

## Nivel C — Lectura de headers

6. Dado un archivo `.hpp` con include guards, señalá:
- nombre del guard
- declaración de la clase o `struct`
- firmas públicas

7. Explicá la diferencia entre:

```cpp
class X {
public:
    void f();
};
```

y

```cpp
void X::f() {
}
```

---

## Pistas

- Si agrupás información de una misma entidad, probablemente necesites un `struct`.
- Si ves `Clase::metodo`, estás viendo una definición fuera de la clase.
