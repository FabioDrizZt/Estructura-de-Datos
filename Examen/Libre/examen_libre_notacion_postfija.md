## Examen Libre - Evaluación de Expresiones Aritméticas en Notación Postfija

**Apellido y Nombre:** _________________________  
**DNI:** _________________________  
**e-mail:** _________________________  

**6. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 55%)**

Se solicita desarrollar un programa en C++ que permita ingresar, almacenar y evaluar expresiones aritméticas escritas en **Notación Postfija** (Notación Polaca Inversa) mediante el uso de estructuras dinámicas de datos basadas en el TDA provisto de **Lista Simple Dinámica** (`TAD LISTA SIMPLE DINAMICA EJER.hpp`).

El programa debe estructurarse modularmente separando de forma clara la etapa de **Carga**, la de **Visualización** y la de **Evaluación**.

---

### Reglas de funcionamiento y diseño:

1. **Módulo de Carga de la Expresión:**
   - Se solicita al usuario el ingreso de los caracteres de la expresión uno a uno por teclado. El ingreso finaliza al introducir el carácter centinela `';'` (punto y coma), el cual no debe almacenarse.
   - Cada carácter ingresado debe ser almacenado en una **Lista Simple Dinámica** (`tlistaS`), preservando estrictamente el orden secuencial de entrada de izquierda a derecha (mediante inserciones al final).
   - Los caracteres válidos para la expresión son:
     - **Operandos:** Dígitos numéricos (del `'0'` al `'9'`).
     - **Operadores aritméticos:** Suma (`+`), Resta (`-`), Multiplicación (`*`), División (`/`) y Potencia (`^`).

2. **Módulo de Muestra:**
   - Permite visualizar por pantalla la secuencia de caracteres que conforman la expresión actualmente almacenada en la Lista Simple Dinámica, permitiendo verificar los datos antes de procesarlos.

3. **Módulo de Evaluación con Pila Dinámica:**
   - Toma la expresión almacenada en la Lista Simple y la evalúa utilizando una **Pila Dinámica** implementada a partir del TDA de Lista Simple.
   - **Criterio de la Pila:** Dado el comportamiento **LIFO** (*Last In, First Out*), las operaciones de la Pila (**Apilar** y **Desapilar**) deben operar de forma eficiente en tiempo constante $O(1)$, es decir, **insertando y eliminando exclusivamente por el PRINCIPIO (cabeza)** de la lista. No se permite el uso de operaciones al final para la Pila.
   - **Procesamiento de la expresión:**
     - Se recorre la lista que contiene la expresión de izquierda a derecha:
       - Si el elemento es un **Operando**, se convierte a su valor numérico correspondiente y se **apila** en la Pila Dinámica.
       - Si el elemento es un **Operador**, se **desapilan dos operandos** de la Pila:
         - El primer valor desapilado corresponde al **segundo operando** ($op2$, operando derecho).
         - El segundo valor desapilado corresponde al **primer operando** ($op1$, operando izquierdo).
         - Se efectúa la operación aritmética correspondiente respetando el orden algebraico ($op1 \text{ operador } op2$).
         - El resultado numérico obtenido se **vuelve a apilar** en la Pila.
   - **REGLA FUNDAMENTAL:** En la Pila Dinámica se deben almacenar **única y exclusivamente los OPERANDOS y los resultados parciales**, **NUNCA los operadores**.
   - Al finalizar el recorrido de la lista, el resultado final de la evaluación quedará en el tope de la Pila. Se desapila y se informa por pantalla.

---

### Requisitos del Menú:
El programa debe estructurarse mediante un menú interactivo con las siguientes opciones:
- **1. Cargar expresión:** Solicitar los caracteres por teclado e insertarlos en la Lista Simple hasta `';'`.
- **2. Mostrar expresión:** Mostrar el contenido actual de la Lista Simple con la expresión ingresada.
- **3. Evaluar expresión:** Procesar la expresión almacenada utilizando la Pila Dinámica e informar el resultado final.
- **0. Salir del programa.**

---

### Distribución puntaje Punto 6:
* **Carga de la expresión en Lista Simple Dinámica (mantenimiento del orden secuencial):** ......... (10%)
* **Adaptación e implementación correcta de Pila sobre Lista Simple (Insertar/Eliminar Principio):** (15%)
* **Módulo de Evaluación con Pila (orden de desapilado, cálculo aritmético y apilado de resultado):** (15%)
* **Modularización, Menú interactivo y Módulo de Muestra:** .............................................................. (10%)
* **Comentarios y documentación interna:** ............................................................................................. (5%)

---

### Ejemplo de Ejecución:

* **1. Carga de la expresión (Opción 1):**  
  Entrada: `5 3 + 2 * ;`  
  *(Almacenada en Lista Simple Dinámica de caracteres).*

  ```text
  CabS -> [ '5' ] -> [ '3' ] -> [ '+' ] -> [ '2' ] -> [ '*' ]
  ```

* **2. Mostrar expresión (Opción 2):**  
  ```text
  Expresión cargada en memoria: 5 3 + 2 *
  ```

* **3. Evaluación con la Pila Dinámica (Opción 3):**  
  Recorrido secuencial de la lista:
  
  1. Elemento `'5'` $\to$ Operando $\to$ Se apila:
     ```text
     |  5  | <- Tope (Principio)
      -----
     ```
  2. Elemento `'3'` $\to$ Operando $\to$ Se apila:
     ```text
     |  3  | <- Tope (Principio)
     |  5  |
      -----
     ```
  3. Elemento `'+'` $\to$ Operador:
     - Desapila $op2 = 3$
     - Desapila $op1 = 5$
     - Calcula: $5 + 3 = 8$
     - Apila resultado $8$:
     ```text
     |  8  | <- Tope (Principio)
      -----
     ```
  4. Elemento `'2'` $\to$ Operando $\to$ Se apila:
     ```text
     |  2  | <- Tope (Principio)
     |  8  |
      -----
     ```
  5. Elemento `'*'` $\to$ Operador:
     - Desapila $op2 = 2$
     - Desapila $op1 = 8$
     - Calcula: $8 \times 2 = 16$
     - Apila resultado $16$:
     ```text
     | 16  | <- Tope (Principio)
      -----
     ```
  6. Fin de la lista $\to$ Se desapila el tope de la Pila:
     - **Mensaje en pantalla:** `>>> El resultado de la expresión es: 16 <<<`
     - La Pila queda vacía.

---

### IMPORTANTE:
La documentación interna deberá contener:
* Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
