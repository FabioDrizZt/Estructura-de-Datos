# Punto 3 - Conversión de infija a postfija

## Enunciado original

3. Convertir las siguientes expresiones en notación infija a su equivalente en notación postfija, mostrando el estado de la pila de operadores en cada paso:

a) `(A + B) * (C - D) / E`  
b) `((A / B) ^ C) - D * E + F`

Reglas usadas:
- Operadores: `^` > `* /` > `+ -`
- `^` asociativo a derecha.
- Paréntesis controlan agrupación.

## a) `(A + B) * (C - D) / E`

Postfija final: `AB+CD-*E/`

Traza de pila de operadores:

1. `(` -> pila: `(`
2. `A` -> salida: `A`
3. `+` -> pila: `( +`
4. `B` -> salida: `AB`
5. `)` -> desapilo `+` -> salida: `AB+`; pila: vacía
6. `*` -> pila: `*`
7. `(` -> pila: `* (`
8. `C` -> salida: `AB+C`
9. `-` -> pila: `* ( -`
10. `D` -> salida: `AB+CD`
11. `)` -> salida: `AB+CD-`; pila: `*`
12. `/` -> desapilo `*` (misma precedencia) -> salida: `AB+CD-*`; pila: `/`
13. `E` -> salida: `AB+CD-*E`
14. fin -> desapilo `/` -> salida: `AB+CD-*E/`

## b) `((A / B) ^ C) - D * E + F`

Postfija final: `AB/C^DE*-F+`

Traza de pila de operadores:

1. `(` -> pila: `(`
2. `(` -> pila: `( (`
3. `A` -> salida: `A`
4. `/` -> pila: `( ( /`
5. `B` -> salida: `AB`
6. `)` -> salida: `AB/`; pila: `(`
7. `^` -> pila: `( ^`
8. `C` -> salida: `AB/C`
9. `)` -> salida: `AB/C^`; pila: vacía
10. `-` -> pila: `-`
11. `D` -> salida: `AB/C^D`
12. `*` -> pila: `- *`
13. `E` -> salida: `AB/C^DE`
14. `+` -> desapilo `*` y `-` -> salida: `AB/C^DE*-`; pila: `+`
15. `F` -> salida: `AB/C^DE*-F`
16. fin -> desapilo `+` -> salida: `AB/C^DE*-F+`
