## Examen Libre - Clasificación y Procesamiento con Pila Doble Estática de Cadenas

**Apellido y Nombre:** _________________________  
**DNI:** _________________________  
**e-mail:** _________________________  

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Se solicita ingresar una serie de palabras (cadenas de caracteres de hasta 25 caracteres) por teclado. El ingreso de datos finaliza al introducir la palabra `"FIN"` (la cual no debe almacenarse) o bien de forma automática cuando se produzca el desborde por **choque de topes** en la estructura compartida.

A medida que se ingresan las palabras, se deben clasificar e insertar en una **Pila Doble Estática** (implementada sobre un arreglo compartido de tamaño máximo $MAX = 10$) de acuerdo a la siguiente regla:
- Si la longitud de la palabra es **par** (`longitud % 2 == 0`), se apila en la **Pila 1** (crece desde la posición `0` hacia la derecha).
- Si la longitud de la palabra es **impar** (`longitud % 2 != 0`), se apila en la **Pila 2** (crece desde la posición `MAX - 1` hacia la izquierda).
- En caso de choque de topes (`tope1 + 1 == tope2`), la Pila Doble se considera llena: se debe detener el ingreso informando al usuario que la memoria compartida está completa.

Una vez finalizada la carga, se debe implementar un proceso de **extracción simultánea y distribución** hacia una **Bicola Dinámica**:
1. Mientras **ambas pilas contengan elementos** (ninguna esté vacía):
   - Se desapila simultáneamente un elemento de la **Pila 1** y un elemento de la **Pila 2**.
   - Se comparan alfabéticamente ambas cadenas:
     - La palabra que resulte **menor alfabéticamente** se inserta por el **Frente** de la Bicola.
     - La palabra que resulte **mayor alfabéticamente** se inserta por el **Final** de la Bicola.
     - En caso de ser idénticas, la proveniente de Pila 1 se inserta por el Frente y la de Pila 2 por el Final.
2. Si alguna de las dos pilas aún contiene **elementos sobrantes** (cuando una tenía más palabras que la otra):
   - Se desapilan todos sus elementos restantes y se insertan directamente por el **Frente** de la Bicola.

Finalmente, se debe realizar la **unificación total** de los datos en una **Lista Simple Dinámica**:
- Se vacía la Bicola extrayendo alternadamente un elemento por el **Frente** y uno por el **Final** (hasta que la Bicola quede vacía).
- Cada elemento extraído se inserta de forma **Ordenada Alfabéticamente** (de la 'A' a la 'Z') en la **Lista Simple Dinámica**, de modo que al finalizar la Bicola y la Pila Doble queden totalmente vacías y la Lista Simple contenga todas las palabras procesadas debidamente ordenadas.

---

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
- **a. Cargar Pila Doble:** Solicitar palabras hasta `"FIN"` o choque de topes, distribuyendo en Pila 1 (longitud par) o Pila 2 (longitud impar).
- **b. Procesar a Bicola:** Desapilar en paralelo comparando alfabéticamente y distribuyendo por Frente y Final. Transferir sobrantes si existieran.
- **c. Unificar en Lista Simple Ordenada:** Vaciar la Bicola alternando Frente y Final e insertar en la Lista Simple en orden alfabético ascendente.
- **d. Mostrar Estructuras:** Mostrar el estado de la Pila Doble (ambos topes y contenido del arreglo compartido), la Bicola (recorrido de Frente a Final) y la Lista Simple.
- **e. Salir del programa.**

---

### Distribución puntaje Punto 5:
* **Implementación y Carga Pila Doble Estática (control de choque):** ....... (10%)
* **Extracción Simultánea y Transferencia a Bicola:** ............................... (15%)
* **Vaciado de Bicola e Inserción Ordenada en Lista Simple:** ................... (10%)
* **Muestra de Estructuras y Menú interactivo:** ........................................ (5%)
* **Comentarios (documentación interna):** ....................................... (5%)
* **TDA's (definición, encapsulamiento y uso de primitivas):** ................... (5%)

---

### Ejemplo de Ejecución:

* **Palabras ingresadas:** `casa, sol, auto, estrella, pez, libro, FIN`

* **1. Pila Doble luego de la carga (paso 'a') con $MAX = 8$:**
  - Longitudes pares:
    - `"casa"` (4 letras) $\to$ Apilar en **Pila 1** (índice 0)
    - `"auto"` (4 letras) $\to$ Apilar en **Pila 1** (índice 1)
    - `"estrella"` (8 letras) $\to$ Apilar en **Pila 1** (índice 2)
  - Longitudes impares:
    - `"sol"` (3 letras) $\to$ Apilar en **Pila 2** (índice 7)
    - `"pez"` (3 letras) $\to$ Apilar en **Pila 2** (índice 6)
    - `"libro"` (5 letras) $\to$ Apilar en **Pila 2** (índice 5)

  ```text
  Índice:      [0]          [1]          [2]           [3]       [4]        [5]        [6]       [7]
  Arreglo:  [ casa ]  |  [ auto ]  | [ estrella ] |  [     ] | [     ] | [ libro ] | [ pez ] | [ sol ]
                                          ↑                                   ↑
                                       Tope 1                              Tope 2
  ```

* **2. Procesamiento a Bicola Dinámica (paso 'b'):**
  - **Paso 1:** Desapila Pila 1: `"estrella"` | Desapila Pila 2: `"libro"`
    - `"estrella"` < `"libro"` $\implies$ `"estrella"` al **Frente**, `"libro"` al **Final**.
  - **Paso 2:** Desapila Pila 1: `"auto"` | Desapila Pila 2: `"pez"`
    - `"auto"` < `"pez"` $\implies$ `"auto"` al **Frente**, `"pez"` al **Final**.
  - **Paso 3:** Desapila Pila 1: `"casa"` | Desapila Pila 2: `"sol"`
    - `"casa"` < `"sol"` $\implies$ `"casa"` al **Frente**, `"sol"` al **Final**.

  **Bicola Dinámica resultante luego del paso 'b':**
  ```text
  Frente                                                                                    Final
    ↓                                                                                         ↓
  [ casa ] <-> [ auto ] <-> [ estrella ] <-> [ libro ] <-> [ pez ] <-> [ sol ]
  ```
  *(La Pila Doble queda completamente vacía: `tope1 = -1` y `tope2 = MAX`).*

* **3. Estado de la Lista Simple luego de la unificación (paso 'c'):**
  *(Se vacía la Bicola alternando Frente y Final, insertando cada palabra ordenada alfabéticamente).*
  ```text
  CabS -> [ auto ] -> [ casa ] -> [ estrella ] -> [ libro ] -> [ pez ] -> [ sol ]
  ```
  *(La Bicola queda vacía y la Lista Simple contiene todas las palabras ordenadas de la 'A' a la 'Z').*

---

### IMPORTANTE:
La documentación interna deberá contener:
* Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* El respeto estricto de las primitivas de los TDA (no acceder a los campos internos fuera de las funciones de interfaz).
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
