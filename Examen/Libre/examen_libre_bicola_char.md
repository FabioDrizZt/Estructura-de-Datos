## Examen Libre - Clasificación y Procesamiento con Bicola de Cadenas

**Apellido y Nombre:** _________________________  
**DNI:** _________________________  
**e-mail:** _________________________  

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Se solicita ingresar una serie de palabras (cadenas de caracteres de hasta 30 caracteres) por teclado. El ingreso finaliza al introducir la palabra `"FIN"` (la cual no debe almacenarse).

A medida que se ingresan las palabras, se deben clasificar e insertar en una **Bicola Dinámica** de acuerdo a la siguiente regla:
- Si la palabra comienza con una **vocal** (sin distinguir mayúsculas de minúsculas), se inserta por el **Frente** de la Bicola.
- Si la palabra comienza con una **consonante**, se inserta por el **Final** de la Bicola.

Una vez cargada la Bicola, se debe implementar un proceso de **extracción bidireccional y distribución** hacia una **Pila Dinámica**, una **Cola Dinámica** y una **Lista Simple Dinámica**:
1. Mientras la Bicola contenga al menos 2 elementos:
   - Se extrae simultáneamente un elemento por el **Frente** y un elemento por el **Final**.
   - Se comparan las longitudes de ambas palabras:
     - La palabra de **mayor longitud** se inserta en la **Pila Dinámica**.
     - La palabra de **menor longitud** se inserta en la **Cola Dinámica**.
     - En caso de tener la **misma longitud**, la palabra proveniente del Frente va a la Pila y la proveniente del Final va a la Cola.
2. Si en la Bicola queda un **único elemento central** (cuando la cantidad inicial de palabras fue impar), dicho elemento se extrae y se inserta de forma **Ordenada Alfabéticamente** en la **Lista Simple Dinámica**.

Finalmente, se debe realizar la **unificación total** de los datos:
- Se vacían la Pila Dinámica y la Cola Dinámica transfiriendo todos sus elementos a la **Lista Simple Dinámica de forma Ordenada Alfabéticamente** (de la 'A' a la 'Z'), de modo que al finalizar la Bicola, la Pila y la Cola queden vacías y la Lista Simple contenga todas las palabras ingresadas ordenadas.

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
- **a. Cargar Bicola:** Solicitar el ingreso de palabras hasta `"FIN"` y distribuirlas por Frente o Final según su letra inicial.
- **b. Procesar Bicola:** Vaciar la Bicola comparando extremos y distribuyendo los elementos en Pila, Cola y Lista Simple según la longitud.
- **c. Unificar en Lista Simple Ordenada:** Vaciar la Pila y la Cola insertando todos sus elementos en la Lista Simple de forma ordenada alfabéticamente.
- **d. Mostrar Estructuras:** Mostrar el estado actual de todas las estructuras en memoria (Bicola, Pila, Cola y Lista Simple).
- **e. Salir del programa.**

---

### Distribución puntaje Punto 5:
* **Carga y Clasificación en Bicola:** ...................................... (10%)
* **Extracción Bidireccional y Distribución (Pila y Cola):** .... (15%)
* **Unificación e Inserción Ordenada en Lista Simple:** ........ (10%)
* **Muestra de Estructuras y Menú:** ......................................... (5%)
* **Comentarios (documentación interna):** ............................ (5%)
* **TDA's (inclusión y uso correcto):** ....................................... (5%)

---

### Ejemplo:

* **Palabras ingresadas:** `elefante, perro, avispa, gato, oso, tigre, FIN`

* **1. Bicola Dinámica luego de la carga (paso 'a'):**
  ```text
  Frente                                                               Final
    ↓                                                                    ↓
  [ oso ] <-> [ avispa ] <-> [ elefante ] <-> [ perro ] <-> [ gato ] <-> [ tigre ]
  ```

* **2. Procesamiento y Extracción Bidireccional (paso 'b'):**
  - **Paso 1:** Extrae Frente: `"oso"` (3 letras) | Extrae Final: `"tigre"` (5 letras)
    - `"tigre"` (más larga) $\to$ **Pila**
    - `"oso"` (más corta) $\to$ **Cola**
  - **Paso 2:** Extrae Frente: `"avispa"` (6 letras) | Extrae Final: `"gato"` (4 letras)
    - `"avispa"` (más larga) $\to$ **Pila**
    - `"gato"` (más corta) $\to$ **Cola**
  - **Paso 3:** Extrae Frente: `"elefante"` (8 letras) | Extrae Final: `"perro"` (5 letras)
    - `"elefante"` (más larga) $\to$ **Pila**
    - `"perro"` (más corta) $\to$ **Cola**

* **Estado de las estructuras luego del paso 'b':**

  **Pila Dinámica (Mayor Longitud):**
  ```text
  | elefante | <- Tope
  |  avispa  |
  |  tigre   |
   ----------
  ```

  **Cola Dinámica (Menor Longitud):**
  ```text
  Frente -> [ oso ] -> [ gato ] -> [ perro ] <- Final
  ```

  **Lista Simple:** *(Vacía, ya que la cantidad de palabras fue par)*.

* **3. Estado de la Lista Simple luego de la unificación (paso 'c'):**
  *(Se vacían la Pila y la Cola, insertando ordenadamente de la 'A' a la 'Z').*
  ```text
  CabS -> [ avispa ] -> [ elefante ] -> [ gato ] -> [ oso ] -> [ perro ] -> [ tigre ]
  ```
  *(La Bicola, la Pila y la Cola quedan vacías).*

---

### IMPORTANTE:
La documentación interna deberá contener:
* Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
