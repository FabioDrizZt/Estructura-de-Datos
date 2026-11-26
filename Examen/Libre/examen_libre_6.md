## Examen Libre - Eliminación de Repetidos en LDE

**Apellido y Nombre:** _________________________
**DNI:** _________________________
**e-mail:** _________________________

**6. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Se ingresan números enteros positivos por teclado. La carga finaliza al introducir un cero o un número negativo.
A medida que se ingresan los valores, se deben insertar **al final** de una **Lista Doblemente Enlazada** (LDE).
Los nodos de la Lista Doble tienen la estructura:
`[ CAnt | numero | CSig ]`

Una vez finalizada la carga de la LDE, se debe implementar un algoritmo que recorra la lista y **elimine** todos los nodos que contengan valores repetidos, conservando únicamente la primera aparición de cada número. 
*(Debe eliminarse el nodo directamente de la lista doble, liberando la memoria correspondiente y manteniendo la integridad de los enlaces)*.

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
a. **Cargar Lista Doble:** Solicitar el ingreso de números e insertarlos al final de la LDE.
b. **Eliminar Repetidos:** Recorrer la LDE y eliminar los nodos duplicados, de manera que cada valor aparezca una sola vez.
c. **Mostrar LDE de Izquierda a Derecha:** Mostrar los elementos de la LDE desde el primer nodo hasta el último.
d. **Mostrar LDE de Derecha a Izquierda:** Mostrar los elementos de la LDE desde el último nodo hasta el primero.
e. **Salir del programa.**

**Distribución puntaje Punto 6:**
* Inserción al Final (Lista Doble): .................... (10%)
* Eliminación de Nodos Repetidos: ................ (25%)
* Recorridos e impresión: .............................. (5%)
* Comentarios (documentación interna): ... (5%)
* TDA's (inclusión, modificación):............... (5%)

**Ejemplo:**
* Números ingresados: `5, 3, 5, 8, 3, 2, 8, 1, 0`

* LDE original luego de la carga:
```text
CabD
 ↓
[ 5 ] <-> [ 3 ] <-> [ 5 ] <-> [ 8 ] <-> [ 3 ] <-> [ 2 ] <-> [ 8 ] <-> [ 1 ]
```

* LDE luego del paso 'b' (Eliminar Repetidos):
```text
CabD
 ↓
[ 5 ] <-> [ 3 ] <-> [ 8 ] <-> [ 2 ] <-> [ 1 ]
```

**IMPORTANTE:**
La documentación interna, deberá contener:
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
