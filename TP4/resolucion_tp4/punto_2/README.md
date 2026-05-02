# Punto 2 - Pila doble en arreglo compartido

## Enunciado original

2. Se tiene una pila de espacio compartido con 9 posiciones para las pilas P1 (crece izq. -> der.) y P2 (crece der. -> izq.). Al inicio ambas pilas están vacías. Desde un programa se ejecuta la siguiente secuencia de operaciones, que contienen 3 errores lógicos (operaciones mal aplicadas que producen resultados incorrectos).

Responder:  
a) Identifique y explique los 3 errores lógicos en la tabla.  
b) Corrija la tabla mostrando los estados reales paso a paso.  
c) ¿En qué paso debería haber ocurrido el overflow realmente? ¿Por qué?  
d) Defina formalmente la condición de overflow para una pila doble en un arreglo de tamaño N.

Arreglo de tamaño `N = 9`, índices `0..8`.

- `P1` crece de izquierda a derecha.
- `P2` crece de derecha a izquierda.
- Inicialmente: `tope1 = -1`, `tope2 = 9`.
- Condición de overflow: `tope1 + 1 == tope2`.

## a) Tres errores lógicos detectados

1. **Paso 5**: `ELIMINAR(P1)` devuelve **5** (incorrecto).  
   El último insertado en `P1` era `3`, por lo tanto debía devolver `3`.

2. **Paso 5**: luego de eliminar en `P1`, figura `tope=0` (incorrecto).  
   Si `tope1` estaba en `1`, tras desapilar debe quedar en `0` (esto sí coincide), pero el valor retirado informado es inconsistente con ese tope. El error lógico principal aquí es el elemento devuelto.

3. **Paso 11**: se informa overflow al insertar en `P1` (incorrecto).  
   Aún había una celda libre en ese instante, por lo tanto esa inserción era válida.

## b) Tabla corregida (estado real)

Estado inicial: `tope1=-1`, `tope2=9`.

1. INSERTAR(P1,5)  -> `tope1=0`
2. INSERTAR(P1,3)  -> `tope1=1`
3. INSERTAR(P2,8)  -> `tope2=8`
4. INSERTAR(P2,2)  -> `tope2=7`
5. ELIMINAR(P1) devuelve **3** -> `tope1=0`
6. INSERTAR(P1,7)  -> `tope1=1`
7. INSERTAR(P1,4)  -> `tope1=2`
8. INSERTAR(P2,6)  -> `tope2=6`
9. INSERTAR(P1,9)  -> `tope1=3`
10. INSERTAR(P2,1) -> `tope2=5`
11. INSERTAR(P1,0) -> `tope1=4` (válido, sin overflow)
12. Próxima inserción en cualquier pila -> **overflow** (`tope1+1 == tope2` -> `5==5`)

## c) ¿Dónde ocurre realmente overflow?

Recién en el **paso siguiente al 11** (paso 12), porque en el paso 11 todavía se ocupa la última celda libre.  
Una vez hecho eso, los topes quedan adyacentes y no hay espacio disponible.

## d) Condición formal de overflow (pila doble)

Para arreglo de tamaño `N`, con topes `tope1` y `tope2`:

`overflow <=> tope1 + 1 == tope2`

También puede expresarse como:

`tope1 >= tope2 - 1`

antes de insertar, según cómo se implemente el chequeo defensivo.
