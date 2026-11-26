## Examen Libre - Manipulación de Caracteres

**Apellido y Nombre:** _________________________
**DNI:** _________________________
**e-mail:** _________________________

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Se ingresa una palabra carácter por carácter. La carga finaliza al introducir un punto (`.`). 
A medida que se ingresan los caracteres (sin incluir el punto), se deben insertar en una **Lista Simple Ordenada** alfabéticamente de forma ascendente (de la 'A' a la 'Z').
Los nodos de la Lista Simple tienen la estructura:
`[ caracter | CSig ]`

A partir de esta Lista Simple Ordenada, se debe recorrer la misma y **extraer** todos sus nodos (es decir, la lista original quedará vacía). Durante la extracción, los caracteres se distribuirán en dos estructuras:
- Si el carácter es una vocal, se deberá **apilar** en una Pila Dinámica (P1).
- Si el carácter es una consonante, se deberá **encolar** en una Cola Dinámica (C1).

Finalmente, se debe generar una **Lista Doble Encadenada** vaciando por completo la Pila P1 y la Cola C1. Primero se insertarán en la lista doble todos los elementos que se desapilen de P1, y a continuación, todos los elementos que se desencolen de C1.
Los nodos de la Lista Doble tienen la estructura:
`[ CAnt | caracter | CSig ]`

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
a. **Cargar Lista Simple:** Solicitar el ingreso de caracteres hasta el punto e insertarlos ordenadamente.
b. **Generar Pila y Cola:** Recorrer y vaciar la lista simple, distribuyendo los nodos en P1 y C1 según sean vocales o consonantes.
c. **Generar Lista Doble:** Vaciar P1 y C1, insertando los elementos resultantes en la Lista Doble (agregando al final).
d. **Mostrar estructuras:** Mostrar el estado actual de todas las estructuras en memoria.
e. **Salir del programa.**

**Distribución puntaje Punto 5:**
* Inserción Ordenada (Lista Simple): ........... (15%)
* Extracción y Distribución (Pila y Cola): ... (15%)
* Generación Lista Doble: ............................. (10%)
* Comentarios (documentación interna): ... (5%)
* TDA's (inclusión, modificación):............... (5%)

**Ejemplo:**
* Palabra ingresada: `EXAMEN.`

* Lista Simple Ordenada luego de la carga:
```text
CabS -> [ A ] -> [ E ] -> [ E ] -> [ M ] -> [ N ] -> [ X ]
```

* Pila P1 (Vocales) luego del paso 'b':
```text
| E | <- Tope
| E |
| A |
 ---
```

* Cola C1 (Consonantes) luego del paso 'b':
```text
Frente -> [ M ] -> [ N ] -> [ X ] <- Final
```

* Lista Doble luego del paso 'c' (Desapilando P1 y Desencolando C1):
*(Se desapila: E, E, A. Se desencola: M, N, X).*
```text
CabD
 ↓
[ E ] <-> [ E ] <-> [ A ] <-> [ M ] <-> [ N ] <-> [ X ]
```
*(Nota: la Pila, la Cola y la Lista Simple original quedarán vacías al finalizar).*

**IMPORTANTE:**
La documentación interna, deberá contener:
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
