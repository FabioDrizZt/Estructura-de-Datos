# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Cátedra de Estructura de Datos - Examen Final para Alumnos Regulares
### TEMA 3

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

### 1. (15%) Unidad 1: Ordenamiento Interno (Selección Directa) y Búsqueda Binaria
Dado el siguiente arreglo unidimensional $V$ de 8 elementos enteros:

| Posición | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Valor** | 33 | 71 | 12 | 89 | 45 | 67 | 28 | 50 |

**Consignas:**
1. **Traza de Selección Directa (Selection Sort):**
   - Ordene los elementos del arreglo en forma ascendente mediante el método de **Selección Directa**.
   - Muestre el estado del arreglo al finalizar cada una de las pasadas, indicando en cada caso cuál fue el elemento mínimo seleccionado y con qué posición se intercambió. **(10%)**
2. **Búsqueda Binaria:**
   - Una vez ordenado el arreglo, aplique el algoritmo de **Búsqueda Binaria** para localizar el elemento **67**.
   - Muestre en una tabla los valores de `izq`, `der`, `medio` y las comparaciones realizadas en cada paso. **(5%)**

---

### 2. (10%) Unidades 2 y 4: Recursividad y Call Stack
Se desea implementar un módulo recursivo en C++ denominado `InvertirNumero` que reciba un número entero positivo $n$ y un parámetro acumulador (inicializado en 0) y retorne el número con sus dígitos invertidos.  
*(Por ejemplo: `InvertirNumero(5072, 0)` debe retornar `2705`).*

**Consignas:**
1. Escriba el código de la función `int InvertirNumero(int n, int inv = 0)` en C++. **(4%)**
2. Identifique y defina formalmente:
   - El **paso base** (condición de corte cuando $n == 0$).
   - El **paso recursivo** (desplazamiento del acumulador: `inv * 10 + n % 10` y reducción de $n / 10$). **(3%)**
3. Muestre la traza detallada de las llamadas sucesivas y los valores retornados en cada paso para la invocación `InvertirNumero(5072)`. **(3%)**

---

### 3. (15%) Unidades 3 y 5: Estructuras Lineales - Cola Circular Estática
Se dispone de una **Cola Circular Estática** implementada en un arreglo de tamaño máximo $MAX = 5$ (posiciones indexadas de 0 a 4), inicialmente vacía (`frente = -1`, `final = -1`).  
*Recuerde que el avance de los punteros se realiza mediante aritmética modular: `(pos + 1) % MAX`.*

```text
Índice:   |  0  |  1  |  2  |  3  |  4  |
```

**Secuencia de Operaciones:**
1. Encolar `'A'`
2. Encolar `'B'`
3. Encolar `'C'`
4. Desencolar un elemento
5. Encolar `'D'`
6. Encolar `'E'`
7. Desencolar un elemento
8. Encolar `'F'`

**Consignas:**
1. Muestre el contenido del arreglo y los valores numéricos de `frente` y `final` al término de cada operación. **(10%)**
2. Indique qué elementos fueron desencolados y en qué orden. **(3%)**
3. Escriba la condición formal en C++ para determinar cuándo la cola circular está **Llena** y cuándo está **Vacía**. **(2%)**

---

### 4. (15%) Unidad 7: Árboles Binarios de Búsqueda (ABB) y Balanceo AVL
Dada la siguiente secuencia de claves numéricas:

$$S = [50, 30, 70, 20, 40, 35, 45]$$

**Consignas:**
1. **Construcción del ABB:** Dibuje el Árbol Binario de Búsqueda correspondiente tras insertar en ese orden las claves de la secuencia $S$. **(4%)**
2. **Factores de Equilibrio:** Calcule el Factor de Equilibrio ($FE$) de cada uno de los nodos ($FE = \text{altura}(sub\_der) - \text{altura}(sub\_izq)$). **(3%)**
3. **Inserción y Rebalanceo AVL:** Inserte la clave `38` en el árbol.
   - Identifique el nodo que queda desbalanceado ($FE = -2$).
   - Aplique la **Rotación Doble a Derecha (RDD)**, mostrando las dos rotaciones simples intermedias y dibujando el árbol rebalanceado. **(4%)**
4. **Eliminación y Recorrido:** Sobre el árbol balanceado, elimine el nodo `30` sustituyéndolo por su **sucesor inmediato en in-orden**. Muestre el árbol resultante y escriba la secuencia de su recorrido en **Post-Orden**. **(4%)**

---

### 5. (15%) Unidad 6: Grafos y Caminos Mínimos (Dijkstra)
Dado el siguiente grafo dirigido y ponderado $G = (V, A)$:
- $V = \{A, B, C, D, E\}$
- Arcos dirigidos con costos:
  $$(A, B, 2), (A, C, 5), (B, C, 2), (B, D, 4), (C, D, 1), (C, E, 6), (D, E, 3)$$

**Consignas:**
1. Dibuje el grafo dirigido $G$ y construya su **Matriz de Adyacencia Ponderada**. **(4%)**
2. Aplique el **Algoritmo de Dijkstra** para calcular los caminos de costo mínimo desde el vértice origen `"A"` hacia todos los demás vértices:
   - Confeccione la tabla con las iteraciones mostrando el conjunto de vértices definitivos $S$, el vector de distancias acumuladas $D[v]$ y el vector de predecesores $P[v]$. **(8%)**
3. Indique cuál es el camino mínimo para llegar desde `"A"` hasta `"E"` y cuál es su costo total. **(3%)**

---

### 6. (30%) Unidades 2, 4 y 8: Programación en C++ (Pila Dinámica y Conversión de Base)

#### Contexto del Problema:
Se desea convertir números decimales enteros positivos a su representación binaria mediante el método de divisiones sucesivas por 2. Para ello se almacenan los restos en una **Pila Dinámica** de enteros y se guardan las conversiones realizadas en un archivo de texto secuencial.

#### Requerimientos de Implementación:
1. **TAD Pila Dinámica de Enteros:**
   - Definir el nodo de la pila:
     ```cpp
     struct NodoPila {
         int resto;
         NodoPila* sig;
     };
     ```
   - Implementar las operaciones primitivas:
     - `void CrearPila(NodoPila* &tope);`
     - `bool PilaVacia(NodoPila* tope);`
     - `void Apilar(NodoPila* &tope, int valor);`
     - `bool Desapilar(NodoPila* &tope, int &valor);` **(12%)**

2. **Conversión a Binario y Registro en Archivo:**
   - Implementar la función:
     ```cpp
     string DecimalABinario(int n);
     ```
     que reciba un número decimal $n > 0$, realice divisiones sucesivas por 2 apilando cada resto en la Pila Dinámica, y luego desapile todos los elementos concatenándolos en una cadena `string` que represente el número binario. **(12%)**
   - **Manejo de Archivos (Unidad 8):** Implementar una función que guarde en un archivo de texto `conversiones.txt` cada número decimal junto a su equivalente binario en el formato: `Decimal: <n> -> Binario: <binario>`. **(6%)**
