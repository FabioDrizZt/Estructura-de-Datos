## Examen Libre - Julio 2025

**Apellido y Nombre:** _________________________
**DNI:** _________________________
**e-mail:** _________________________

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 45%)**

Dada una frase, cargar la misma en una Lista Doble Encadenada, cada palabra de la frase ocupa un nodo de la lista. Los espacios en blanco no se almacenan. Los nodos tienen la siguiente estructura:
`[ PAnt | palabra | PSig ]`

La dirección del inicio de la lista se almacena en la variable `CabD`.

Y una lista simple, que inicialmente se encuentra vacía, y cuyos nodos tienen la siguiente estructura:
`[ CanLetra | PSig ]`

La dirección inicial de esta lista simple se almacena en la variable `CAB2`.

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
a. **Cargar Frase:** Se solicitará una frase, puede ingresar palabra por palabra y cargarlas en la lista doble encadenada, según lo descripto anteriormente.
b. **Cargar longitudes:** Se deberá recorrer la lista doble y cargar en una lista simple la longitud de aquellas palabras que tuvieran más de 2 caracteres. Al finalizar, deberá incorporar un primer nodo que contenga la cantidad de palabras que cumplieron la condición previa.
c. **Mostrar los elementos de las listas.**
d. **Inversa:** Utilizando pila y/o colas, obtener y mostrar la inversa de aquellas palabras de la frase cuya longitud sea mayor a 4.
e. **Salir del programa**

**Distribución puntaje Punto 5:**
* Carga Frase: ................. (7,5%)
* Carga Longitudes: ........ (7,5%)
* Muestra: ....................... (5%)
* Inversas: ....................... (15%)
* Comentarios (documentación interna): (5%)
* TDA's (inclusión, modificación): (5%)

**Ejemplo:**
* Frase: `El que ríe al último ríe mejor`
* Lista Doble:
```text
CabD
 ↓
[ El ] <-> [ que ] <-> [ ríe ] <-> [ al ] <-> [ último ] <-> [ ríe ] <-> [ mejor ]
```

* Lista simple:
```text
CAB2 -> [ 5 ] -> [ 3 ] -> [ 3 ] -> [ 6 ] -> [ 3 ] -> [ 5 ]
```

* Inversas:
`omitlu`, `rojem`

**IMPORTANTE:**
* La documentación interna, deberá contener
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida, de lo realizado es exclusiva responsabilidad del alumno.
