## Examen Libre - Procesamiento Numérico

**Apellido y Nombre:** _________________________
**DNI:** _________________________
**e-mail:** _________________________

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 45%)**

Se solicita cargar una serie de números enteros positivos en una Lista Doble Encadenada. El ingreso de datos finaliza al introducir el número `0` (el cual no se almacena).
Los nodos de la lista tienen la siguiente estructura:
`[ NAnt | numero | NSig ]`

La dirección del inicio de la lista se almacena en la variable `CabD`.

A partir de la Lista Doble, se deberá recorrer la misma de inicio a fin y distribuir los números en dos Colas dinámicas:
- **Cola C1**: almacenará únicamente los números pares.
- **Cola C2**: almacenará únicamente los números impares.

Los nodos de ambas colas tienen la siguiente estructura:
`[ numero | NSig ]`

Finalmente, se deben vaciar ambas colas transfiriendo sus elementos a una **Pila estática** (con capacidad máxima de 50 elementos) de forma alternada, insertando primero un elemento de C1, luego uno de C2, y así sucesivamente, hasta que alguna de las colas quede vacía.
Los elementos sobrantes de la cola que haya quedado con datos, deberán ser extraídos e insertados en una **Lista Simple de forma Ordenada** (de menor a mayor).

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
a. **Cargar Lista Doble:** Solicitar el ingreso de números (hasta el 0) y cargarlos al final de la lista doble.
b. **Generar Colas:** Recorrer la lista doble y distribuir los números en C1 (pares) y C2 (impares).
c. **Intercalar en Pila y Ordenar Sobrantes:** Vaciar las colas alternando elementos hacia la pila, y guardar los sobrantes en la Lista Simple ordenada.
d. **Mostrar estructuras:** Mostrar el estado actual de todas las estructuras (Lista Doble, Colas, Pila y Lista Simple).
e. **Salir del programa.**

**Distribución puntaje Punto 5:**
* Carga Lista Doble: ....................................... (7,5%)
* Generación de Colas: ................................. (10%)
* Intercalado en Pila: .................................... (12,5%)
* Inserción Ordenada en Lista Simple: ......... (10%)
* Comentarios (documentación interna): ... (5%)

**Ejemplo:**
* Números ingresados: `2, 7, 4, 11, 5, 8, 1, 0`

* Lista Doble luego de la carga:
```text
CabD
 ↓
[ 2 ] <-> [ 7 ] <-> [ 4 ] <-> [ 11 ] <-> [ 5 ] <-> [ 8 ] <-> [ 1 ]
```

* Colas (luego del paso 'b'):
```text
C1 (Pares):   Frente -> [ 2 ] -> [ 4 ] -> [ 8 ] <- Final
C2 (Impares): Frente -> [ 7 ] -> [ 11 ] -> [ 5 ] -> [ 1 ] <- Final
```

* Estado luego del paso 'c':
**Pila (intercalado):**
*(Se inserta 2(C1), 7(C2), 4(C1), 11(C2), 8(C1), 5(C2). C1 queda vacía.)*
```text
|  5 | <- Tope
|  8 |
| 11 |
|  4 |
|  7 |
|  2 |
 ---
```

**Lista Simple (Sobrantes ordenados):**
*(En C2 sobraba el 1, se inserta ordenado).*
```text
CabS -> [ 1 ]
```

**IMPORTANTE:**
La documentación interna, deberá contener:
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
