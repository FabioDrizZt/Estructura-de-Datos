## Examen Libre - Clasificación y Procesamiento con Bicola con Restricción de Salida, Pila Dinámica, Cola Dinámica y Lista Simple Ordenada

**Apellido y Nombre:** _________________________  
**DNI:** _________________________  
**e-mail:** _________________________  

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Se solicita ingresar una serie de números enteros positivos (representando identificadores o códigos de tickets de procesamiento) por teclado. El ingreso finaliza al introducir el número `0` (centinela de corte, el cual no debe almacenarse) o bien automáticamente si se colma la capacidad física de la estructura de entrada ($MAX = 10$).

A medida que se ingresan los valores, se debe implementar un flujo de clasificación, enrutamiento y unificación a través de cuatro estructuras de datos:

---

### 1. Carga y Clasificación en Bicola Estática con Restricción de Salida:
- La estructura principal de recepción es una **Bicola Estática con Restricción de Salida** de tamaño máximo $MAX = 10$.
- A medida que se ingresan los números:
  - Si el número es **par**, se inserta por el **Frente** de la Bicola.
  - Si el número es **impar**, se inserta por el **Final** de la Bicola.
  - Si la Bicola alcanza su capacidad máxima ($MAX = 10$), se debe emitir un mensaje de desborde y finalizar el ingreso.
- **Restricción de Salida:**
  - La extracción solo está permitida por el **Frente**.
  - Cualquier intento de desencolar por el Final debe ser rechazado por la primitiva correspondiente informando la restricción.

---

### 2. Despacho y Distribución hacia Pila Dinámica y Cola Dinámica:
- Se vacía la Bicola extrayendo sucesivamente sus elementos por el **Frente**.
- A medida que se extraen los elementos:
  - Si el número es **mayor o igual a 50**, se inserta en una **Pila Dinámica**.
  - Si el número es **menor a 50**, se inserta en una **Cola Dinámica**.

---

### 3. Unificación Total en Lista Simple Dinámica Ordenada:
- Concluida la distribución, se deben unificar todos los datos en una **Lista Simple Dinámica**:
  - Mientras ambas estructuras contengan elementos, se extrae simultáneamente un elemento de la Pila y uno de la Cola, insertándolos de forma **Ordenada Ascendente** en la Lista Simple.
  - Los elementos sobrantes de la estructura que contenga más datos se extraen e insertan también en la Lista Simple respetando el orden ascendente.
  - Al finalizar, la Bicola, la Pila y la Cola deben quedar vacías y la Lista Simple debe contener todos los números ingresados ordenados de menor a mayor.

---

### Requerimientos de Programación y Menú:
Realizar un programa en C/C++ modularizado que, mediante un menú, permita realizar las siguientes operaciones:
- **a. Cargar Bicola con Restricción de Salida:** Ingresar valores hasta `0` o desborde, insertando pares al Frente e impares al Final.
- **b. Probar Restricción de Salida:** Intentar desencolar por el Final, verificando el rechazo de la operación.
- **c. Despachar Bicola hacia Pila y Cola:** Vaciar la Bicola por el Frente, distribuyendo en Pila y Cola según el valor.
- **d. Unificar en Lista Simple Ordenada:** Vaciar Pila y Cola insertando todos los elementos de forma ordenada ascendente en la Lista Simple.
- **e. Mostrar Estructuras:** Mostrar por pantalla el contenido de cada una de las 4 estructuras.
- **f. Salir del programa.**

---

### Distribución de Puntaje Punto 5:
* **TDA Bicola Estática con Restricción de Salida (inserción bilateral y rechazo en extracción final):** ...... (10%)
* **Despacho y Distribución a Pila Dinámica y Cola Dinámica Simple:** ................................................. (15%)
* **Vaciado y Unificación con Inserción Ordenada en Lista Simple:** ......................................................... (10%)
* **Visualización de Estructuras y Menú Interactivo:** ............................................................................ (5%)
* **Comentarios y Documentación Interna:** ........................................................................................... (5%)
* **Uso Correcto y Modular de TADs (encapsulamiento y liberación de memoria):** ................................. (5%)

---

### Ejemplo de Ejecución:

* **Secuencia de valores ingresados:** `24, 75, 80, 13, 62, 41, 90, 33, 0`

#### 1. Bicola Estática con Restricción luego de la carga (Paso 'a'):
- Pares al Frente: `24` (frente inicial), `80` (nuevo frente), `62` (nuevo frente), `90` (nuevo frente).
- Impares al Final: `75` (final), `13` (nuevo final), `41` (nuevo final), `33` (nuevo final).

```text
Frente                                                                                           Final
  ↓                                                                                                ↓
[ 90 ] <-> [ 62 ] <-> [ 80 ] <-> [ 24 ] <-> [ 75 ] <-> [ 13 ] <-> [ 41 ] <-> [ 33 ]
```

#### 2. Intento de Extracción Prohibida (Paso 'b'):
- Se solicita `DesencolarFinal(bi, valor)`:
  - **Salida:** `[RECHAZADO] Operación no permitida: la Bicola posee Restricción de Salida por Final.`
  - La estructura permanece intacta.

#### 3. Despacho por Frente hacia Pila ($\ge 50$) y Cola ($< 50$) (Paso 'c'):
Se desencola secuencialmente por el **Frente**:
- Extrae `90` ($\ge 50$) $\implies$ Apilar en **Pila Dinámica**
- Extrae `62` ($\ge 50$) $\implies$ Apilar en **Pila Dinámica**
- Extrae `80` ($\ge 50$) $\implies$ Apilar en **Pila Dinámica**
- Extrae `24` ($< 50$)   $\implies$ Encolar en **Cola Dinámica**
- Extrae `75` ($\ge 50$) $\implies$ Apilar en **Pila Dinámica**
- Extrae `13` ($< 50$)   $\implies$ Encolar en **Cola Dinámica**
- Extrae `41` ($< 50$)   $\implies$ Encolar en **Cola Dinámica**
- Extrae `33` ($< 50$)   $\implies$ Encolar en **Cola Dinámica**

**Estado resultante de las estructuras:**
```text
Pila Dinámica (>= 50):
| 75 | <- Tope
| 80 |
| 62 |
| 90 |
 ----

Cola Dinámica (< 50):
Frente -> [ 24 ] -> [ 13 ] -> [ 41 ] -> [ 33 ] <- Final

Bicola: [VACÍA]
```

#### 4. Unificación en Lista Simple Ordenada (Paso 'd'):
Se vacían simultáneamente la Pila y la Cola insertando cada valor en orden ascendente:
```text
CabS -> [ 13 ] -> [ 24 ] -> [ 33 ] -> [ 41 ] -> [ 62 ] -> [ 75 ] -> [ 80 ] -> [ 90 ] -> NULL
```
*(Bicola, Pila y Cola quedan vacías; la Lista Simple contiene la totalidad de las claves ordenadas).*

---

### IMPORTANTE:
La documentación interna deberá contener:
* Al principio de cada archivo: nombre, apellido y DNI del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida de lo realizado es exclusiva responsabilidad del alumno.
