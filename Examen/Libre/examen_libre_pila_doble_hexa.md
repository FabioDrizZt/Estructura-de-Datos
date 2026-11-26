## Examen Libre - Palíndromos Hexadecimales con Bicola y Pila Doble Estática

**Apellido y Nombre:** _________________________  
**DNI:** _________________________  
**e-mail:** _________________________  

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Se solicita ingresar una serie de números enteros positivos en base decimal por teclado. El ingreso finaliza al introducir el número `0` (centinela de corte, el cual no debe procesarse ni almacenarse) o bien cuando se produzca el desborde por **choque de topes** en una estructura compartida.

Para cada número decimal ingresado, se debe realizar el siguiente tratamiento mediante estructuras dinámicas y estáticas:

### 1. Conversión a Hexadecimal con Bicola Dinámica de Caracteres (`char`):
- Se convierte el número decimal a su representación en base 16 (Hexadecimal) aplicando el algoritmo de divisiones sucesivas por 16.
- A medida que se obtienen los restos ($0 \dots 15$, donde $10 \to \text{'A'}, 11 \to \text{'B'}, 12 \to \text{'C'}, 13 \to \text{'D'}, 14 \to \text{'E'}, 15 \to \text{'F'}$), cada carácter resultante se inserta sucesivamente por el **Frente de una Bicola Dinámica**.
- *Nota:* Al insertar los restos por el Frente, la Bicola queda conformada con el dígito más significativo al Frente y el menos significativo al Final, reproduciendo la cifra exacta de izquierda a derecha sin necesidad de invertirla.

### 2. Verificación de Palíndromo Hexadecimal con Bicola:
- Aprovechando el doble acceso de la Bicola, se evalúa si la representación hexadecimal resultante es un **Palíndromo** (es decir, una cifra simétrica o capicúa que se lee igual de izquierda a derecha que de derecha a izquierda):
  - Mientras la Bicola contenga 2 o más elementos: se extrae simultáneamente un carácter por el **Frente** y uno por el **Final**.
  - Si los caracteres extraídos son iguales, se continúa la comparación.
  - Si en algún par los caracteres son distintos, el número **NO** es palíndromo hexadecimal (se vacía el remanente de la bicola si correspondiese).
  - Si todos los pares evaluados coinciden (o si queda un único elemento central en representaciones de longitud impar), el número se determina como **Palíndromo Hexadecimal**.

### 3. Clasificación y Carga en Pila Doble Estática de Enteros:
- Con el resultado de la verificación obtenida en el paso anterior, el número **entero decimal original** se inserta en una **Pila Doble Estática** (definida en un arreglo compartido de enteros de tamaño máximo $MAX = 10$):
  - Si el número es **Palíndromo Hexadecimal** $\implies$ se apila en la **Pila 1** (crece desde la posición `0` hacia la derecha).
  - Si el número **NO es Palíndromo Hexadecimal** $\implies$ se apila en la **Pila 2** (crece desde la posición `MAX - 1` hacia la izquierda).
  - En caso de **choque de topes** (`tope1 + 1 == tope2`), la estructura compartida está llena: se debe detener el ingreso y emitir un mensaje de aviso al usuario.

### 4. Vaciado y Unificación en Lista Simple Dinámica Ordenada:
- Una vez concluida la carga de datos, se debe realizar la unificación total:
  - Se desapilan simultáneamente la **Pila 1** y la **Pila 2** mientras ambas contengan elementos.
  - Cada número entero extraído se inserta de forma **Ordenada Ascendente** (de menor a mayor) en una **Lista Simple Dinámica**.
  - Si una de las dos pilas aún contiene elementos sobrantes, se desapilan e insertan también en la Lista Simple respetando el orden ascendente.
  - Al finalizar este proceso, la Pila Doble Estática queda completamente vacía y la Lista Simple Dinámica contiene todos los enteros ingresados ordenados de menor a mayor.

---

Realizar un programa en C/C++ que, mediante un menú, permita la realización de las siguientes actividades:
- **a. Cargar y Clasificar Números:** Solicitar enteros decimales hasta ingresar `0` o choque de topes, convirtiendo a hexadecimal en Bicola, evaluando simetría y apilando en Pila 1 (palíndromos) o Pila 2 (no palíndromos).
- **b. Unificar en Lista Simple Ordenada:** Vaciar la Pila 1 y la Pila 2 insertando todos los enteros en una Lista Simple Dinámica de forma ordenada ascendente.
- **c. Mostrar Estructuras:** Mostrar el estado actual de la Pila Doble Estática (mostrando `tope1`, `tope2` y el contenido completo del arreglo compartido) y de la Lista Simple Dinámica (`CabS`).
- **d. Salir del programa.**

---

### Distribución puntaje Punto 5:
* **Conversión a Hexa y Validación de Palíndromo con Bicola:** .................... (15%)
* **Implementación de Pila Doble Estática (control de choque de topes):** ... (10%)
* **Vaciado y Unificación Ordenada en Lista Simple:** ...................................... (10%)
* **Muestra de Estructuras y Menú interactivo:** ........................................... (5%)
* **Comentarios (documentación interna):** .......................................... (5%)
* **TDA's (definición formal y uso estricto de primitivas):** ....................... (5%)

---

### Ejemplo de Ejecución:

* **Valores decimales ingresados:** `257, 666, 43962, 120, 15, 28, 0`

#### 1. Proceso de Conversión a Hexa y Validación de Palíndromos:

* **Número `257`:**
  - $257 \div 16 = 16$, resto $1 \implies \text{'1'}$. Bicola Frente: `[ 1 ]`
  - $16 \div 16 = 1$, resto $0 \implies \text{'0'}$. Bicola Frente: `[ 0 ] <-> [ 1 ]`
  - $1 \div 16 = 0$, resto $1 \implies \text{'1'}$. Bicola Frente: `[ 1 ] <-> [ 0 ] <-> [ 1 ]`
  - Representación: $\text{"101"}_{16}$.
  - Evaluación en Bicola: Extrae Frente: `'1'` y Final: `'1'` (coinciden). Queda centro `'0'`.
  - **Es Palíndromo Hexa** $\implies$ Se apila `257` en **Pila 1**.

* **Número `666`:**
  - $666 \div 16 = 41$, resto $10 \implies \text{'A'}$.
  - $41 \div 16 = 2$, resto $9 \implies \text{'9'}$.
  - $2 \div 16 = 0$, resto $2 \implies \text{'2'}$.
  - Bicola: `Frente -> [ 2 ] <-> [ 9 ] <-> [ A ] <- Final` $\implies \text{"29A"}_{16}$.
  - Evaluación en Bicola: Extrae Frente: `'2'`, Final: `'A'` (distintos: $2 \ne A$).
  - **NO es Palíndromo Hexa** $\implies$ Se apila `666` en **Pila 2**.

* **Número `43962`:**
  - Divisiones sucesivas: restos $10, 11, 11, 10 \implies$ caracteres `'A'`, `'B'`, `'B'`, `'A'`.
  - Bicola: `Frente -> [ A ] <-> [ B ] <-> [ B ] <-> [ A ] <- Final` $\implies \text{"ABBA"}_{16}$.
  - Evaluación: Frente `'A'` = Final `'A'`, luego Frente `'B'` = Final `'B'`.
  - **Es Palíndromo Hexa** $\implies$ Se apila `43962` en **Pila 1**.

* **Número `120`:**
  - Restos: $8, 7 \implies \text{"78"}_{16}$. No palíndromo.
  - **NO es Palíndromo Hexa** $\implies$ Se apila `120` en **Pila 2**.

* **Número `15`:**
  - Resto: $15 \implies \text{"F"}_{16}$. Un solo carácter siempre es simétrico.
  - **Es Palíndromo Hexa** $\implies$ Se apila `15` en **Pila 1**.

* **Número `28`:**
  - Restos: $12, 1 \implies \text{"1C"}_{16}$. No palíndromo.
  - **NO es Palíndromo Hexa** $\implies$ Se apila `28` en **Pila 2**.

---

#### 2. Estado de la Pila Doble Estática luego de la carga (con $MAX = 8$):
- **Pila 1 (Palíndromos Hexa):** `257` (índice 0), `43962` (índice 1), `15` (índice 2).
- **Pila 2 (No Palíndromos):** `666` (índice 7), `120` (índice 6), `28` (índice 5).

```text
Índice:     [0]       [1]       [2]       [3]      [4]      [5]      [6]      [7]
Arreglo:  [ 257 ] | [ 43962 ] | [ 15 ] | [     ] | [   ] | [ 28 ] | [ 120 ] | [ 666 ]
                                   ↑                         ↑
                                Tope 1                    Tope 2
```

---

#### 3. Estado de la Lista Simple Dinámica luego de la unificación:
*(Se desapilan Pila 1 y Pila 2, insertando ordenadamente de menor a mayor).*

```text
CabS -> [ 15 ] -> [ 28 ] -> [ 120 ] -> [ 257 ] -> [ 666 ] -> [ 43962 ]
```
*(La Pila Doble queda vacía: `tope1 = -1` y `tope2 = MAX`).*

---

### IMPORTANTE:
La documentación interna deberá contener:
* Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* Respeto estricto del encapsulamiento de los TDAs (utilizar funciones primitivas para operar sobre las estructuras).
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
