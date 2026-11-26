## Examen Libre - Procesamiento de Cadenas

**Apellido y Nombre:** _________________________
**DNI:** _________________________
**e-mail:** _________________________

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 45%)**

Se solicita cargar una serie de palabras (cadenas de caracteres de hasta 20 caracteres) en una Lista Doble Encadenada. El ingreso de datos finaliza al introducir la palabra `"FIN"` (la cual no se almacena).
Los nodos de la lista tienen la siguiente estructura:
`[ NAnt | palabra | NSig ]`  *(donde palabra es de tipo char[20])*

La dirección del inicio de la lista se almacena en la variable `CabD`.

A partir de la Lista Doble, se deberá recorrer la misma de inicio a fin y distribuir las palabras en dos Colas dinámicas:
- **Cola C1**: almacenará únicamente las palabras que comiencen con una **vocal** (sin distinguir mayúsculas de minúsculas).
- **Cola C2**: almacenará únicamente las palabras que comiencen con una **consonante** (cualquier letra que no sea vocal).

Los nodos de ambas colas tienen la siguiente estructura:
`[ palabra | NSig ]`

Finalmente, se deben vaciar ambas colas transfiriendo sus elementos a una **Pila estática** (con capacidad máxima de 10 elementos) de forma alternada, insertando primero un elemento de C1, luego uno de C2, y así sucesivamente, hasta que alguna de las colas quede vacía.
Los elementos sobrantes de la cola que haya quedado con datos, deberán ser extraídos e insertados en una **Lista Simple de forma Ordenada alfabéticamente** (de la 'A' a la 'Z').

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
a. **Cargar Lista Doble:** Solicitar el ingreso de palabras (hasta "FIN") y cargarlas al final de la lista doble.
b. **Generar Colas:** Recorrer la lista doble y distribuir las palabras en C1 (inician con vocal) y C2 (inician con consonante).
c. **Intercalar en Pila y Ordenar Sobrantes:** Vaciar las colas alternando elementos hacia la pila, y guardar los sobrantes en la Lista Simple ordenada alfabéticamente.
d. **Mostrar estructuras:** Mostrar el estado actual de todas las estructuras (Lista Doble, Colas, Pila y Lista Simple).
e. **Salir del programa.**

**Distribución puntaje Punto 5:**
* Carga Lista Doble: ....................................... (7,5%)
* Generación de Colas: ................................. (10%)
* Intercalado en Pila: .................................... (12,5%)
* Inserción Ordenada en Lista Simple: ......... (10%)
* Comentarios (documentación interna): ... (5%)

**Ejemplo:**
* Palabras ingresadas: `oso, perro, ave, gato, iguana, pez, raton, lince, FIN`

* Lista Doble luego de la carga:
```text
CabD
 ↓
[ oso ] <-> [ perro ] <-> [ ave ] <-> [ gato ] <-> [ iguana ] <-> [ pez ] <-> [ raton ] <-> [ lince ]
```

* Colas (luego del paso 'b'):
```text
C1 (Vocales):     Frente -> [ oso ] -> [ ave ] -> [ iguana ] <- Final
C2 (Consonantes): Frente -> [ perro ] -> [ gato ] -> [ pez ] -> [ raton ] -> [ lince ] <- Final
```

* Estado luego del paso 'c':
**Pila (intercalado):**
*(Se inserta oso(C1), perro(C2), ave(C1), gato(C2), iguana(C1), pez(C2). C1 queda vacía.)*
```text
|   pez  | <- Tope
| iguana |
|  gato  |
|   ave  |
|  perro |
|   oso  |
  ------
```

**Lista Simple (Sobrantes ordenados alfabéticamente):**
*(En C2 sobraban "raton" y "lince". Se insertan de forma ordenada).*
```text
CabS -> [ lince ] -> [ raton ]
```

**IMPORTANTE:**
La documentación interna, deberá contener:
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
