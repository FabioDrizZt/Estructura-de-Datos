# Ejercicios — Lista enlazada simple

Ya tenés `insertarInicio`, `insertarFinal`, `buscar`, destructor e `imprimir` en la implementación docente base.

---

## Nivel A — Recorridos y búsqueda

1. Agregá y probá **`int tamano()`** que cuente nodos sin guardar tamaño como campo (solo recorrer).

2. Implementá **`int sumaDatos()`** que sume todos los valores (lista vacía → 0).

3. **`bool igual(const ListaSimple& otro)`** que compare contenido igual posición por posición; discutí si deben ser **misma longitud** y mismos valores en mismo orden exacto.

---

## Nivel B — Inserción y borrados

4. **`void eliminarInicio()`** con precondición lista no vacía (o lanzar excepción según cursada).

5. **`bool eliminarPrimeraOcurrencia(int x)`** que devuelva `false` si no estaba la clave.

6. Opcional más difícil: **`void insertarEnPosicion(int indice, int valor)`** con `índice` 0 igual a inicio `n` igual a después del último; validar límites.

---

## Nivel C — Memoria

7. ¿Por qué el destructor debe recorrer toda la cadena liberando cada `delete`?

8. ¿Qué pasa si en `insertarInicio` hacés `cabeza = new Nodo(valor); cabeza->sig = cabeza` por equivocación antes de enlazar bien? Inventá ejemplo de ciclo accidental y cómo diagnosticarlo.

---

## Nivel D — Circular (ideas)

9. Diseñá en papel una **lista circular simple**: convenciones de campo `nullptr`/`cabeza` y condición para detener una impresión cuando tenés tamaño conocido versus no.

---

## Pistas

- Para insertar por índice: recorrer con contador hasta el predecesor o tener punter anterior.
- Eliminar después de un nodo conocido necesita tener `*Nodo*` al predecesor o manejar el caso especial de cabecera.
