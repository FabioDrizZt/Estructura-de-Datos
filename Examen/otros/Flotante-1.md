# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL – UNIDADES 1 a 4

### Consignas:
* El ejercicio 5 debe ser resuelto mediante programación C/C++, deberá contener comentarios (incluida identificación del alumno). La solución de este ejercicio (archivos .cpp y .hpp) deberá almacenarse en una carpeta Apellido-Flotante 1° Parcial situada en el escritorio de la computadora de trabajo.
* Para considerar **APROBADA** la presente evaluación, se debe reunir un porcentaje igual o mayor a 60%.
* Un puntaje por debajo del 60%, implicará la **NO APROBACION** de la presente evaluación.
* Intervalo de tiempo para resolución: de 18:00 a 20:30 hs.

El alumno firma a continuación notificándose de las consignas precedentes.

Apellido y Nombre del Alumno: `Costas Juan Jose`  
DNI N°: `47530675`  
Firma: `[Firma del alumno]`

---

**Ejercicio 4:** Dado el elemento "lista encadenada", diseñar el TAD correspondiente (formal -en C++-). Considere 3 operaciones y 3 propiedades/atributos. **(10%)**

**Ejercicio 2:** Dado el arreglo V, ordenar sus elementos utilizando el método Shell. Finalizado el ordenamiento mediante búsqueda binaria, encontrar los elementos 74 y 50. Mostrar el paso a paso de ambos. **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 |
|---|---|---|---|---|---|---|
| 47 | 12 | 85 | 33 | 61 | 9 | 74 |

**Ejercicio 3:** Se tiene un espacio compartido por 2 pilas para almacenar hasta 6 elementos inicialmente vacío. Ejecutar las siguientes operaciones e indicar el estado de las pilas y los valores de TOPE1 y TOPE2 al finalizar cada una. **(20%)**

| | | |
| :--- | :--- | :--- |
| A. INSERTAR P1 '10' | D. ELIMINAR ELEM P1 | G. INSERTAR P2 '60' |
| B. INSERTAR P2 '20' | E. INSERTAR P2 '40' | H. INSERTAR P1 '70' |
| C. INSERTAR P1 '30' | F. INSERTAR P2 '50' | I. ELIMINAR ELEM P2 |

i. ¿Con cuántos elementos quedó P1 y P2? ¿Cuál es el valor de tope de P1 y P2?  
ii. ¿Hubo algún caso de error? Si ocurrió, indíquelo y explíquelo.

**Ejercicio 4:** Escribir un módulo recursivo SumaDigitos que reciba un número entero positivo `n` y retorne la suma de sus dígitos. **(10%)**
_Ejemplo: SumaDigitos(2026) = 2 + 0 + 2 + 6 = 10_

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y paso recursivo. **(2,5%)**  
c. Mostrar las llamadas (recursivas y no) para SumaDigitos(8918). **(2,5%)**

**Ejercicio 5:** Resolver el siguiente problema a través de un programa en C++. **(45%)**

Se desea determinar si una palabra ingresada es o no un isograma. Un isograma es una palabra que no tiene letras repetidas, es decir, cada letra aparece una sola vez. Por ejemplo: murciélago, ovni. Para ello se sigue el siguiente proceso:

* Se debe recorrer la palabra letra por letra. Para cada letra, se busca en la lista enlazada simple si ya existe.
* Si existe: ¡Se encontró un duplicado! La palabra no es un isograma.
* Si no existe: Se inserta la letra al principio de la lista y se pasa a la siguiente.
* Si al final del recorrido de la palabra, no se encontró ningún duplicado, entonces la palabra es un isograma.
* Al finalizar el programa debe mostrar la lista resultante e ir eliminando sus nodos a medida que se muestran (izq-der).
