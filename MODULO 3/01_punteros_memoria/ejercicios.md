# Ejercicios — Punteros y memoria dinámica

Convención de entrega: código con **pruebas cortas** `main` que muestren el caso esperado.

---

## Nivel A — Desreferencia y arreglos

1. Implementá una función que reciba `int*` y longitud `n` y duplique **cada** elemento en lugar (`arr[i]*=2`). Probalo sobre arreglo estático y sobre bloque `new[]`.

2. ¿Qué diferencia hay entre escribir `sizeof(arr)` dentro de una función donde `arr` llega como `int*` parámetro versus `int buf[10]` **local**? Explicación breve obligatoria para corregir un error clásico de examen.

---

## Nivel B — new / delete

3. Allocá dinámicamente una matriz `filas x cols` usando **vector de punteros** `int**` (una fila por `new int[cols]` y arreglos de punteros a filas). Liberá **sin fugas**.

4. Rehacé el mismo requerimiento con **único bloque continuo** `new int[filas*cols]` índice `i*cols+j`. Compará rendimiento cualitativo vs el ejercicio 3.

---

## Nivel C — Punteros a punteros y referencias a puntero

5. Implementá `void inicializarListaVacia(Lista *& cabeza)` **y también** una variante equivalente usando `Lista** pcabeza` donde `Lista` puede ser solo `struct Lista { int dato; Lista* sig; };` declarado globalmente antes.

6. Debate escrito corto (10–15 líneas): por qué el **uso indebido** de memoria después de `delete` es **comportamiento indefinido**.

---

## Nivel D — Errores a detectar en código ajeno

7. Marcá errores en un snippet fake:
   ```cpp
   int* x = new int(5);
   delete x;
   cout << *x;
   ```

8. Mismo trabajo con confusión `delete`/`delete[]`.

---

## Pistas

- Para matriz con vector de punteros: orden de deletes (primero cada fila, después el vector de punteros a filas).
- Para Lista*: recordar inicializar lista vacía con `nullptr`.
