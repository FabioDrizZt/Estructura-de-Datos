## Examen Libre - Tema Alternativo (Simulacro)

**Apellido y Nombre:** _________________________
**DNI:** _________________________
**e-mail:** _________________________

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Dada una expresión matemática (por ejemplo, `[A+(B*C)]`), cargar la misma en una Lista Doble Encadenada, donde cada carácter de la expresión ocupa un nodo de la lista, manteniendo el orden de ingreso.
Los nodos de la lista tienen la siguiente estructura:
`[ SAnt | simbolo | SSig ]`

La dirección del inicio de la lista se almacena en la variable `Prin`.

Se dispone además de una Pila dinámica, inicialmente vacía, cuyos nodos tienen la siguiente estructura:
`[ simbolo | SSig ]`

El puntero al tope de la pila se almacena en la variable `Tope`.

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:

a. **Cargar Expresión:** Se solicitará ingresar una expresión matemática carácter por carácter, cargándolos en la lista doble encadenada según lo descripto anteriormente. El ingreso finaliza con un carácter especial (ej. `=`).
b. **Analizar Balanceo:** Se deberá recorrer la lista doble de principio a fin. Cada vez que se encuentre un símbolo de apertura (`(`, `[`, `{`), se deberá apilar en la Pila. Si se encuentra un símbolo de cierre (`)`, `]`, `}`), se deberá desapilar de la Pila y verificar si corresponde al mismo tipo de apertura. Al finalizar el recorrido, si la pila queda vacía y todos los cierres correspondieron a su apertura, informar `"Expresión Balanceada"`. Si hay errores o la pila no queda vacía, informar `"Expresión No Balanceada"`.
c. **Extraer Operandos:** Si la expresión está balanceada, recorrer nuevamente la lista doble y cargar en una **Lista Simple** (agregando al final) todos los caracteres que sean letras (considerados operandos), conservando su orden de aparición.
d. **Mostrar las estructuras:** Mostrar los elementos de la Lista Doble, el estado de la Pila (si quedó algo) y la Lista Simple de operandos.
e. **Salir del programa.**

**Distribución puntaje Punto 5:**
* Carga Expresión: ....................................... (10%)
* Analizar Balanceo (Pila): ......................... (15%)
* Extraer Operandos (Lista Simple): ......... (10%)
* Muestra de Estructuras: ........................... (5%)
* Comentarios (documentación interna): ... (5%)
* TDA's (inclusión, modificación):............... (5%)

**Ejemplo:**
* Expresión ingresada: `[A+(B*C)]=`

* Lista Doble luego de la carga:
```text
Prin
 ↓
[ [ ] <-> [ A ] <-> [ + ] <-> [ ( ] <-> [ B ] <-> [ * ] <-> [ C ] <-> [ ) ] <-> [ ] ]
```

* Estado de la Pila (durante el paso 'b'):
Al leer `[`: 
```text
| [ | <- Tope
 ---
```
Al leer `(`: 
```text
| ( | <- Tope
| [ |
 ---
```
Al leer `)`: *Se desapila `(` y se verifica que coincida.*
```text
| [ | <- Tope
 ---
```
Al leer `]`: *Se desapila `[` y se verifica.*
Pila vacía. *-> Informa: "Expresión Balanceada"*

* Lista simple de Operandos (luego del paso 'c'):
```text
Cab2 -> [ A ] -> [ B ] -> [ C ]
```

**IMPORTANTE:**
La documentación interna, deberá contener:
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
