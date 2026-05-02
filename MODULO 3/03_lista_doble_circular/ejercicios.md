# Ejercicios — Lista doble enlazada circular

Invariante típica (lista no vacía): para todo nodo `p` válido, `p->sig->ant == p` y `p->ant->sig == p`. El ciclo cierra cuando el diseño dice “circular”; la cursada suele usar `cabeza` que apunta a un elemento representativo del anillo.

---

## Nivel A — Comprensión

1. Dibujá en papel tres nodos A–B–C en lista doble abierta y luego los mismos en **doble circular** (marcá bien el vínculo del último hacia la cabeza y el de la cabeza hacia el último si corresponde).

2. Explicá por qué, si ya tenés un `Nodo* p`, el punter **`ant`** evita tener que recorrer la lista sólo para hallar el predecesor al borrar o insertar antes/después cuando el diseño lo exige.

---

## Nivel B — Extensiones prácticas

3. Extendé la clase para incluir **`int tamano() const`** de una forma clara del curso:

   - (a) llevar campo miembro **`int tam`** incrementado en `insertar` y decrementado donde implementes borrados, **o**
   - (b) definir **`bool buscar`** + recorrido sólo válido cuando podés garantizar número de elementos de otra forma (más delicado circular sin contador auxiliar guardado clase).

   Recomendación práctica: **opción (a)** al principio para no equivocarte en vueltas cuando la lista tiene un elemento.

4. Implementá **`void eliminarInicio()`** tratando estos casos: vacía (no hacer nada o error según política docente); un solo nodo circular; más de un nodo circular.

5. Implementá **`bool buscar(int valor)`**.

---

## Nivel C — Análisis cualitativo

6. ¿Cómo cambia el tiempo de **`insertar` al extremo donde corresponda** (`insertar_final` habitual) cuando solo conocés `cabeza` circular comparado con tener un campo auxiliar **`Nodo* ultimo`** apuntando al predecesor lógico de `cabeza` (habitual en implementaciones bien documentadas circular)? Respondé \(O(?)\).

---

## Pistas

- Lista con **un solo nodo circular**: habitualmente ese nodo apunta a sí mismo en `sig` y `ant` hasta que decidís política para vacío.
- Al vaciar: `cabeza = nullptr`; si usás campo `tam`, llevarlo a `0`.

