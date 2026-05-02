# Ejercicios — TDA `VectorEnteros` (`.hpp` / `.cpp`)

Base de partida: la clase `VectorEnteros` del repositorio (`agregar`, `obtener`, `tamanio`).

---

## Nivel A — Uso de la interfaz

1. Escribí un programa que cargue desde teclado `n` números, los inserte en `VectorEnteros` y muestre el promedio (usando solo la interfaz pública).

2. Capturá de forma robusta índices inválidos al llamar `obtener` (probar `catch` como en `main.cpp`).

---

## Nivel B — Extender el TDA (sin cambiar la idea)

3. Agregá `void eliminarUltimo()` (pre: no vacío). Actualizá `VectorEnteros.hpp/cpp` manteniendo coherencia.

4. Agregá `bool vacio() const`.

5. Agregá `void limpiar()` que deje la colección vacía.

---

## Nivel C — Doble compilación modular

6. Mové `main.cpp` a otra carpeta ficticia solo mentalmente y escribí el comando **`g++`** completo compilando **`main.cpp`** + **`VectorEnteros.cpp`**. Documentá los errores típicos si olvidás el `.cpp` del TDA.

7. ¿Qué cambia si decidís mover **toda la implementación** al `.hpp` con métodos dentro de la clase (**header-only**)? Ventajas y desventajas para tiempos de compilación y linking.

---

## Nivel D — Realización alternativa

8. Reimplementá `VectorEnteros` usando `int datos[MAX]` y `int cant` fijos (sin `std::vector`). `agregar` debe fallar si `cant == MAX`. Compará complejidades respecto a la versión con `vector`.

---

## Pistas

- `eliminarUltimo` con `vector`: `pop_back()` si no está vacío.
- Versión con arreglo fijo: verificar `cant > 0` antes de decrementar.
