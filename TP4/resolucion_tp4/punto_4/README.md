# Punto 4 - TAD pila de caracteres

## Enunciado original

4. Implementar el TAD pilas de caracteres con las siguientes operaciones:

a) ContarOcurrencias(P, x): retorna cuántas veces aparece el carácter x en la pila.  
b) EliminarOcurrencias(P, x): elimina todas las ocurrencias del carácter x en la pila, manteniendo el orden del resto de los elementos.  
c) OrdenAscendente(P): retorna true si los elementos de la pila están ordenados de forma ascendente desde la base al tope (según su valor ASCII).  
d) CopiarPila(P, Q): copia la pila P en otra Q de forma recursiva, sin usar pilas auxiliares adicionales.

Implementación incluida:
- `StackChar` implementada como TAD procedural con arreglo estático y tope.
- `contarOcurrencias(P, x)`.
- `eliminarOcurrencias(P, x)` manteniendo orden relativo.
- `ordenAscendente(P)` desde base a tope (ASCII).
- `copiarPilaRec(P, Q)` recursiva sin pilas auxiliares adicionales.

## Compilación sugerida

```bash
g++ -std=c++17 main.cpp stack_char.cpp -o punto4
./punto4
```
