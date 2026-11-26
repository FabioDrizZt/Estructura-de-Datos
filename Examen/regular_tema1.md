# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Cátedra de Estructura de Datos - Examen Final para Alumnos Regulares
### TEMA 1

**Apellido y Nombre:** ....................................................................................  
**DNI N°:** ....................................................................................................  
**e-mail institucional:** .................................................................................  

---

## INSTANCIA EVALUATIVA TEÓRICO-PRÁCTICA - Unidades 1 a 8

### Criterios y Normas de Evaluación:
- El presente examen evalúa los contenidos teóricos y prácticos fundamentales de la asignatura (Unidades 1 a 8) correspondientes a la regularidad de la materia.
- **Condición de Aprobación:** Se debe alcanzar una calificación igual o superior al **60%** (equivalente a 4 puntos en la escala universitaria de 1 a 10).
- **Claridad y Justificación:** Cada ejercicio debe incluir su desarrollo paso a paso, tablas de estados intermedios y justificación técnica.
- **Ejercicio de Programación (Ejercicio 6):** Deberá resolverse en C++ implementando las funciones solicitadas, con correcto manejo de memoria dinámica y archivos.
- **Tiempo asignado:** 150 minutos (2 horas y media reloj).

---

### 1. (15%) Unidad 1: Ordenamiento Interno (ShakerSort) y Búsqueda Binaria
Dado el siguiente arreglo unidimensional $V$ de 8 elementos enteros:

| Posición | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Valor** | 45 | 18 | 82 | 27 | 63 | 14 | 50 | 36 |

**Consignas:**
1. **Traza de ShakerSort (Burbuja Bidireccional):**
   - Ordene los elementos del arreglo en forma ascendente mediante el método **ShakerSort**.
   - Muestre el estado del arreglo al finalizar cada una de las pasadas (ida hacia la derecha llevando el mayor, y vuelta hacia la izquierda llevando el menor). **(10%)**
2. **Búsqueda Binaria:**
   - Una vez ordenado el arreglo, aplique el algoritmo de **Búsqueda Binaria** para localizar el elemento **50**.
   - Muestre en una tabla los valores de los índices `izq`, `der`, `medio` y el valor comparado en cada iteración hasta encontrar el elemento. **(5%)**

---

### 2. (10%) Unidades 2 y 4: Recursividad y Call Stack
Se desea implementar un módulo recursivo en C++ denominado `SumaDigitos` que reciba un número entero positivo $n$ y retorne la suma de todos sus dígitos individuales.  
*(Por ejemplo: `SumaDigitos(2845)` debe retornar $2 + 8 + 4 + 5 = 19$).*

**Consignas:**
1. Escriba el código de la función `int SumaDigitos(int n)` en C++. **(4%)**
2. Identifique y defina formalmente:
   - El **paso base** (condición de parada).
   - El **paso recursivo** (reducción del problema). **(3%)**
3. Muestre la traza completa de las llamadas recursivas y los valores retornados por cada marco de activación en la pila de ejecución para la invocación `SumaDigitos(2845)`. **(3%)**

---

### 3. (15%) Unidades 3 y 5: Estructuras Lineales - Bicola con Restricción de Salida
Se dispone de una **Bicola Estática con Restricción de Salida** implementada sobre un arreglo de 6 posiciones (índices 1 a 6), inicialmente vacía ($\text{Frente} = 0$, $\text{Final} = 0$).  
*En esta estructura, las inserciones pueden realizarse por ambos extremos (Frente y Final), pero las eliminaciones solo se permiten por el Frente.*

**Reglas de Operación:**
- La primera inserción se realiza obligatoriamente en la **posición 3**.
- **Criterio de Inserción:**
  - Si el número a insertar es **PAR**, se inserta por el **Frente**.
  - Si el número a insertar es **IMPAR**, se inserta por el **Final**.
- **Eliminación:** Siempre se extrae el elemento ubicado en el **Frente**.

```text
               ⬇ (Posición Inicial = 3)
Índice:  |  1  |  2  |  3  |  4  |  5  |  6  |
```

**Secuencia de Operaciones:**
1. Insertar `12`
2. Insertar `7`
3. Insertar `24`
4. Insertar `15`
5. Eliminar un elemento
6. Insertar `8`
7. Insertar `33`
8. Eliminar un elemento

**Consignas:**
1. Muestre el contenido del arreglo y los valores de `Frente` y `Final` al término de cada operación. **(10%)**
2. Indique qué elementos fueron eliminados y en qué orden. **(3%)**
3. Indique qué condición se produce si se intenta insertar cuando todos los casilleros están ocupados (**Overflow / Desborde**). **(2%)**

---

### 4. (15%) Unidad 7: Árboles Binarios de Búsqueda (ABB) y Balanceo AVL
Dada la siguiente secuencia de claves numéricas:

$$S = [30, 15, 50, 10, 25, 40, 60]$$

**Consignas:**
1. **Construcción del ABB:** Dibuje el Árbol Binario de Búsqueda resultante tras insertar ordenadamente las claves de la secuencia $S$. **(4%)**
2. **Factores de Equilibrio:** Calcule el Factor de Equilibrio ($FE$) de cada uno de los nodos ($FE = \text{altura}(sub\_der) - \text{altura}(sub\_izq)$). **(3%)**
3. **Inserción y Rebalanceo AVL:** Inserte el valor `5` en el árbol.
   - Identifique el nodo que queda desbalanceado ($|FE| > 1$).
   - Indique el tipo de rotación requerida (**Rotación Simple a Derecha - RSD**), señale el nodo pivote y dibuje el árbol rebalanceado. **(4%)**
4. **Eliminación y Recorrido:** Sobre el árbol balanceado, elimine el nodo raíz `30` reemplazándolo por su **sucesor inmediato en in-orden** (menor de los mayores). Dibuje el árbol resultante y escriba la secuencia de claves de su recorrido en **In-Orden**. **(4%)**

---

### 5. (15%) Unidad 6: Grafos y Árbol Abarcador de Costo Mínimo (Kruskal)
Dado el siguiente grafo no dirigido y ponderado $G = (V, A)$:
- $V = \{A, B, C, D, E\}$
- $A = \{(A, B, 3), (A, C, 1), (B, C, 7), (B, D, 5), (C, D, 2), (C, E, 4), (D, E, 6)\}$

**Consignas:**
1. Dibuje el grafo correspondiente y construya su **Matriz de Adyacencia Ponderada**. **(4%)**
2. Realice el **recorrido en anchura (BFS)** del grafo partiendo desde el vértice `"A"`, indicando el orden de visita y el estado de la cola de soporte en cada paso. **(4%)**
3. Aplique el algoritmo de **Kruskal** para obtener el **Árbol Abarcador de Costo Mínimo (AACM)**:
   - Confeccione la tabla con las aristas ordenadas por costo de menor a mayor.
   - Indique para cada arista si es **Aceptada** o **Rechazada** (evitando la formación de ciclos).
   - Dibuje el AACM resultante y calcule su **Costo Total**. **(7%)**

---

### 6. (30%) Unidades 2, 3, 4 y 8: Programación en C++ (Pila Dinámica y Archivo)

#### Contexto del Problema:
Se desea verificar si una expresión matemática tiene sus delimitadores agrupados de manera correcta (paréntesis `()`, corchetes `[]` y llaves `{}`). Para ello se utiliza una **Pila Dinámica** de caracteres (`char`) y se guarda el reporte de verificación en un **archivo secuencial de texto** (Unidad 8).

#### Requerimientos de Implementación:
1. **TAD Pila Dinámica de Caracteres:**
   - Definir la estructura de nodo:
     ```cpp
     struct NodoPila {
         char dato;
         NodoPila* sig;
     };
     ```
   - Implementar las funciones primitivas básicas en C++:
     - `void CrearPila(NodoPila* &tope);`
     - `bool PilaVacia(NodoPila* tope);`
     - `void Apilar(NodoPila* &tope, char c);`
     - `bool Desapilar(NodoPila* &tope, char &c);` **(12%)**

2. **Verificación de Delimitadores y Registro en Archivo:**
   - Implementar la función:
     ```cpp
     bool VerificarDelimitadores(const string &expresion);
     ```
     que recorra la cadena:
     - Si encuentra `(`, `[` o `{`, lo apila.
     - Si encuentra `)`, `]` o `}`, desapila el tope y verifica si coinciden. Si no coinciden o la pila estaba vacía, la expresión **no está balanceada**.
     - Al final de la cadena, si la pila quedó vacía, la expresión **está balanceada**. **(12%)**
   - **Manejo de Archivos (Unidad 8):** Implementar una función que guarde en un archivo de texto `reporte_balanceo.txt` la expresión analizada y su resultado (`"CORRECTO"` o `"INCORRECTO"`). **(6%)**
