# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 2) – UNIDADES 1 a 4

### Consignas:
* El ejercicio 5 debe ser resuelto mediante programación C/C++, deberá contener comentarios (incluida identificación del alumno). La solución de este ejercicio (archivos .cpp y .hpp) deberá almacenarse en una carpeta Apellido-Flotante 1° Parcial situada en el escritorio de la computadora de trabajo.
* Para considerar **APROBADA** la presente evaluación, se debe reunir un porcentaje igual o mayor a 60%.
* Un puntaje por debajo del 60%, implicará la **NO APROBACION** de la presente evaluación.
* Intervalo de tiempo para resolución: de 18:00 a 20:30 hs.

El alumno firma a continuación notificándose de las consignas precedentes.

Apellido y Nombre del Alumno: `________________________`  
DNI N°: `________________`  
Firma: `[Firma del alumno]`

---

**Ejercicio 1:** Dado el elemento "Bicola Estática Circular", diseñar el TAD correspondiente (formal -en C++-). Considere 4 operaciones principales y 3 propiedades/atributos . **(10%)**

**Ejercicio 2:** Dado el arreglo V de 8 elementos, ordenar sus elementos utilizando el método **ShakerSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **18** y **40**. Mostrar el paso a paso detallado de las particiones y las comparaciones indicando los índices `izq`, `der` y `medio`. **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
|---|---|---|---|---|---|---|---|
| 52 | 18 | 91 | 24 | 63 | 18 | 5 | 37 |

**Ejercicio 3:** Se tiene un espacio compartido por 2 pilas (**Pila Doble**) en un arreglo de tamaño $N = 6$ (índices 0 a 5) inicialmente vacío (`TOPE1 = -1`, `TOPE2 = 6`).  
El ingreso y egreso de elementos se rige por las siguientes reglas:
* **INSERTAR(x)**: Si $x$ es **múltiplo de 5**, se apila en **P1** (`TOPE1`, crece de izquierda a derecha). Si **no es múltiplo de 5**, se apila en **P2** (`TOPE2`, crece de derecha a izquierda).
* **ELIMINAR_M5()**: Desapila un elemento de **P1** (múltiplos de 5).
* **ELIMINAR_NO_M5()**: Desapila un elemento de **P2** (no múltiplos de 5).

Ejecutar la siguiente secuencia de operaciones e indicar el estado del arreglo y los valores de `TOPE1` y `TOPE2` al finalizar cada paso. **(20%)**

| Paso | Operación | Paso | Operación |
| :--- | :--- | :--- | :--- |
| A. | INSERTAR(15) | G. | INSERTAR(7) |
| B. | INSERTAR(12) | H. | INSERTAR(50) |
| C. | ELIMINAR_M5() | I. | INSERTAR(19) |
| D. | ELIMINAR_M5() | J. | INSERTAR(35) |
| E. | INSERTAR(25) | K. | ELIMINAR_NO_M5() |
| F. | INSERTAR(30) | L. | INSERTAR(40) |

i. ¿Con cuántos elementos quedó P1 y P2? ¿Cuáles son los valores finales de `TOPE1` y `TOPE2`, y el contenido resultante del arreglo?  
ii. ¿Ocurrieron situaciones de error (**Underflow** y **Overflow**)? Indique con precisión en qué pasos se produjeron y justifique conceptualmente según las condiciones de los topes.

**Ejercicio 4:** Escribir un módulo recursivo `ContarPares` que reciba un número entero positivo `n` y retorne la cantidad de dígitos pares que contiene. **(10%)**  
_Ejemplo: ContarPares(6382) = 3 (los dígitos 6, 8 y 2 son pares)_

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar el árbol/pila de llamadas recursivas completas para `ContarPares(6382)`. **(2,5%)**

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

Se desea desarrollar un verificador automático de sintaxis para expresiones matemáticas que contengan delimitadores agrupados: paréntesis `()`, corchetes `[]` y llaves `{}`.

El programa debe procesar una cadena de caracteres recibida utilizando una **Pila Dinámica** bajo el siguiente algoritmo:

* Recorrer la cadena símbolo por símbolo.
* Si el carácter es un delimitador de apertura `(`, `[`, `{`, se debe apilar en la Pila Dinámica.
* Si el carácter es un delimitador de cierre `)`, `]`, `}`, se debe desapilar el elemento del tope y verificar si corresponde al tipo de apertura adecuado. Si la pila está vacía o el delimitador no coincide, la expresión **NO está balanceada** (se reporta el error y la posición).
* Los demás caracteres (letras, números, operadores) se ignoran.
* Al finalizar el recorrido de la cadena, si la pila está vacía, la expresión está correctamente **balanceada**. En caso contrario, no lo está.
* El programa debe incluir módulos independientes para `Apilar`, `Desapilar`, `PilaVacia` y `VerificarBalanceo`, mostrando al finalizar el estado residual de la pila (desapilando sus elementos uno a uno).
