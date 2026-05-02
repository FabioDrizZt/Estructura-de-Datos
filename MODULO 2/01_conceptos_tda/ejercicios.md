# Ejercicios — Tipos de datos abstractos (TDA)

En todos los ejercicios “definir TDA” significa: **valores abstractos**, **operaciones** (con pre/post si podés), y **restricciones**. La implementación en C++ puede ser `class` o `struct` con campos privados.

---

## Nivel A — Definiciones orales

1. Explicá con tus palabras la diferencia entre **tipo de dato** del lenguaje (`int`) y **TDA** “Conjunto de enteros” con operaciones `insertar`, `pertenece`, `borrar`.

2. Listá tres operaciones mínimas para un TDA **Pila** y para un TDA **Cola** (sin implementar aún).

---

## Nivel B — Mini TDAs en código

3. Implementá `class PilaInt` con arreglo fijo `int data[MAX]; int tope;` con `push`, `pop`, `top`, `vacia`. Decidí el comportamiento ante `pop` vacío (excepción, código de error, `assert`).

4. Implementá un TDA **`Racional`** (como guía puede servir `main.cpp`) pero agregando `operator-` y `operator*`. Mantené el invariante denominador positivo después de cada operación.

5. Diseñá (solo en papel primero) un TDA **`ConjuntoDeEnteros`** con operaciones `insertar`, `pertenece`, `tamanio`. Luego realizalo con **`vector<bool>`** no es válido porque el universo no está acotado: usá **`vector<int>` ordenado sin duplicados** o **`set<int>`** si el docente permite STL para la realización física.

---

## Nivel C — Encapsulamiento

6. Explicá por qué un campo `privado int valor` en `Contador` evita valores negativos si solo exponés `incrementar()` correctamente pero **podrías romper invariantes** si agregaras `friend` indiscriminado.

7. Proponé el **contrato de excepciones** de tu TDA para operaciones ilegales (por ejemplo “pop vacío”). Escribí en comentarios qué método lanza qué tipo.

---

## Pistas

- Para conjunto ordenado sin STL: usar `insert` en posición con desplazar O(n) o búsqueda binaria + inserción si mantenés orden.
