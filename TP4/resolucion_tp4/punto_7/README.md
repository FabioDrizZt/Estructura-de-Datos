# Punto 7 - Subconjuntos recursivos

## Enunciado original

7. Un sistema de balanza tiene N pesas de diferentes valores enteros. Se quiere determinar, de forma recursiva, si existe algún subconjunto de esas pesas que sume exactamente un valor objetivo T.

a) Implementar una función recursiva que resuelva el problema. La función debe explorar todas las combinaciones posibles sin usar estructuras iterativas (solo recursión).  
b) Mostrar en pantalla cada combinación que logra el equilibrio, indicando qué pesas se eligieron.  
c) Implementar una versión que además encuentre la combinación con la menor cantidad de pesas que sume T.

Por ejemplo: `pesas = {1, 3, 5, 7, 9, 11}`, `T = 20` y `T = 14`.

Se implementa:
- Búsqueda recursiva de todas las combinaciones de pesas que suman `T`.
- Impresión de cada combinación válida.
- Búsqueda recursiva de la combinación con **menor cantidad de pesas**.

Casos incluidos por consigna:
- `pesas = {1, 3, 5, 7, 9, 11}`
- `T = 20`
- `T = 14`

## Compilación sugerida

```bash
g++ -std=c++17 main.cpp -o punto7
./punto7
```
