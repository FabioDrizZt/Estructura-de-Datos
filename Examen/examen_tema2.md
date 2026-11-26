# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Cátedra de Estructura de Datos - Examen Final Libre (Ciclo Lectivo 2026)
### TEMA 2

**Apellido y Nombre:** ....................................................................................  
**DNI N°:** ....................................................................................................  
**e-mail institucional:** .................................................................................  

---

## INSTANCIA EVALUATIVA TEÓRICO-PRÁCTICA - Unidades 1 a 8

### Criterios y Normas de Evaluación para Alumnos Libres:
- El presente examen evalúa la totalidad del programa analítico de la asignatura (Unidades 1 a 8).
- La condición de alumno libre exige una demostración exhaustiva del dominio conceptual, algorítmico, gráfico y de implementación en código fuente formal.
- **Condición de Aprobación:** Se debe obtener una calificación final igual o superior al **60%** del puntaje total. Un puntaje global menor al 60%, o la no resolución del ejercicio de programación (Ejercicio 6), implicará la **NO APROBACIÓN** de la materia.
- **Ejercicio 6 (Programación en C++):** Debe modularizarse correctamente separando la especificación del TAD (`.hpp`) y la implementación/programa principal (`.cpp`). Debe incluir comentarios con identificación del alumno, documentación de pre/post condiciones y rigurosa gestión de memoria dinámica (`delete` de cada nodo asignado). Los archivos de código fuente deben comprimirse en `Apellido_Nombre_Tema2.zip` y remitirse al correo de la cátedra: `lgaray@ucse.edu.ar` y `monicalliana.mamani@ucse.edu.ar`. Asunto: **Examen Libre - ED - Tema 2**.
- **Tiempo asignado:** 180 minutos (3 horas reloj).

---

### 1. (10%) Unidad 1: Algoritmos de Ordenamiento por Mezcla (MergeSort) y Búsqueda Binaria
Dado el siguiente arreglo unidimensional $V$ de 10 elementos enteros:

| Posición | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Valor** | 53 | 18 | 76 | 31 | 18 | 95 | 42 | 64 | 12 | 87 |

**Consignas:**
1. **Traza Completa de MergeSort:** Ordene el arreglo en forma ascendente aplicando **MergeSort**.
   - Dibuje el árbol de descomposición recursiva hasta subarreglos unitarios de 1 elemento.
   - Detalle cada fase de mezcla (*merge*): indique los punteros auxiliares `i`, `j`, `k`, las comparaciones de elementos realizadas y el estado resultante de los subarreglos fusionados en cada nivel hasta obtener el arreglo final ordenado.
2. **Búsqueda Binaria Recursiva:**
   - Especifique la función recursiva de búsqueda binaria en C++.
   - Aplique el algoritmo sobre el arreglo resultante ordenado para buscar:
     - Clave $X_1 = 42$ (elemento presente).
     - Clave $X_2 = 50$ (elemento ausente).
   - En ambos casos muestre en una tabla los valores de `inicio`, `fin`, `medio`, la comparación realizada y concluya indicando la posición de hallazgo o la condición de finalización por no existencia.
3. **Análisis Teórico:** Explique la complejidad temporal de MergeSort en el mejor, peor y caso promedio. ¿Por qué requiere memoria adicional $O(n)$ a diferencia de QuickSort o HeapSort? ¿Es MergeSort un algoritmo estable? Justifique analizando la posición relativa de los dos valores `18` del arreglo.

---

### 2. (5%) Unidades 2 y 4: Recursividad de Divide y Vencerás y Ecuaciones de Recurrencia
Considere el siguiente algoritmo en C++ para el cálculo de la **Exponenciación Rápida Modular** ($a^b \pmod m$):

```cpp
long long expModular(long long base, long long exp, long long mod) {
    if (exp == 0) {
        return 1;
    } else if (exp % 2 == 0) {
        long long mitad = expModular(base, exp / 2, mod);
        return (mitad * mitad) % mod;
    } else {
        return ((base % mod) * expModular(base, exp - 1, mod)) % mod;
    }
}
```

**Consignas:**
1. **Casos Base e Inductivo:** Identifique formalmente el paso base y los dos casos del paso recursivo (exponente par y exponente impar). **(1%)**
2. **Traza y Call Stack:** Muestre el árbol de llamadas sucesivas, el orden de apilado/desapilado en la pila de ejecución y el valor retornado en cada paso para la invocación:  
   `expModular(3, 13, 7)`. **(2%)**
3. **Análisis Asintótico:** Plantee la ecuación de recurrencia $T(n)$ en función del exponente $n$. Aplique el Teorema Maestro o método de sustitución para deducir su orden de complejidad temporal $O$. Compare este resultado con la función de exponenciación iterativa lineal $O(n)$ y justifique su impacto computacional en criptografía. **(2%)**

---

### 3. (10%) Unidades 3, 4 y 5: Estructuras Lineales - Pila Doble Estática Compartida con Control de Límites
Se implementa una **Pila Doble Estática** sobre un único arreglo lineal compartido de $MAX = 8$ celdas (indexadas del 1 al 8).

**Reglas de Operación:**
- La **Pila 1** almacena **números pares positivos** y crece de izquierda a derecha a partir del extremo inferior ($\text{Tope}_1 = 0$).
- La **Pila 2** almacena **números impares positivos** y crece de derecha a izquierda a partir del extremo superior ($\text{Tope}_2 = 9$).
- Inicialmente la estructura compartida está vacía: $\text{Tope}_1 = 0$, $\text{Tope}_2 = 9$.
- Condición de desbordamiento por colisión de topes (Overflow): $\text{Tope}_1 + 1 == \text{Tope}_2$.

```text
Tope1 = 0 ➡  |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |  ⬅ Tope2 = 9
```

**Secuencia de Operaciones a Ejecutar:**
- **a.** Apilar los valores `14`, `37`, `28` y `19`
- **b.** Desapilar 1 elemento de la Pila 1
- **c.** Apilar los valores `42`, `51`, `88` y `65`
- **d.** Intentar apilar el valor `73` (indicar qué sucede)
- **e.** Desapilar 2 elementos de la Pila 2
- **f.** Apilar los valores `16` y `94`
- **g.** Intentar apilar el valor `8` (indicar qué sucede)
- **h.** Desapilar 4 elementos de la Pila 1 (indicar qué sucede en cada intento de extracción)

**Consignas:**
1. Dibuje el estado del arreglo y consigne los valores exactos de $\text{Tope}_1$ y $\text{Tope}_2$ al finalizar cada una de las operaciones (**a** a **h**).
2. Indique en qué pasos se produjeron anomalías: **Overflow** (estructura llena por choque de topes) o **Underflow** (pila vacía), justificando técnicamente qué acción debe adoptar el algoritmo en cada caso.
3. Escriba las funciones primitivas en C++: `bool ApilarPila1(int valor)`, `bool DesapilarPila1(int &valor)` y la función de detección de estructura llena `bool EstaLlena()`.

---

### 4. (15%) Unidad 7: Árboles Binarios de Búsqueda (ABB) y Rotaciones AVL
Dada la siguiente secuencia de claves enteras:

$$S = [50, 25, 75, 15, 35, 60, 90, 30, 40, 32]$$

**Consignas:**
1. **Construcción del ABB Inicial:** Dibuje el árbol binario de búsqueda resultante tras la inserción secuencial de los elementos de $S$. **(3%)**
2. **Cálculo de Factores de Equilibrio (FE):** Determine el Factor de Equilibrio de cada uno de los nodos del árbol. Especifique claramente la fórmula aplicada ($FE = \text{altura}(sub\_der) - \text{altura}(sub\_izq)$). **(3%)**
3. **Rebalanceo AVL Dinámico:**
   - La inserción de la clave `32` genera un desbalance en el árbol. Identifique el **nodo crítico (nodo raíz del subárbol desbalanceado)**.
   - Aplique la rotación correspondiente: determine si se trata de una **Rotación Doble a Izquierda (RDI)** o **Rotación Doble a Derecha (RDD)**. Muestre paso a paso las dos rotaciones simples que componen dicha rotación doble y dibuje el árbol rebalanceado. **(3%)**
   - Sobre el árbol balanceado resultante, inserte la clave `98` y determine si requiere rotación. **(2%)**
   - A continuación, elimine el nodo clave `25` (nodo con dos hijos) reemplazándolo por su **predecesor inmediato en in-orden** (máximo del subárbol izquierdo). Muestre la reconexión de punteros y rebalancee si correspondiese. **(2%)**
4. **Indentación y Recorridos:** Represente el árbol final equilibrado mediante **notación indentada** e indique la secuencia de claves para:
   - Recorrido en **Pre-Orden**.
   - Recorrido en **In-Orden**.
   - Recorrido por **Niveles** (BFS sobre el árbol). **(2%)**

---

### 5. (15%) Unidad 6: Grafos, Recorrido DFS y Algoritmo de Prim (AACM)
Sea el grafo no dirigido y ponderado $G = (V, A)$, compuesto por el conjunto de vértices:

$$V = \{1, 2, 3, 4, 5, 6, 7\}$$

y el conjunto de aristas ponderadas:

$$\begin{aligned}
A = \{ &(1, 2, 6), (1, 3, 3), (1, 4, 8), (2, 3, 2), (2, 5, 5), \\
      &(3, 4, 7), (3, 5, 4), (4, 6, 9), (5, 6, 3), (5, 7, 7), (6, 7, 4) \}
\end{aligned}$$

**Consignas:**
1. **Dibujo y Matriz de Adyacencia:** Dibuje el grafo $G$ señalando vértices y pesos. Construya su matriz de pesos adyacentes (use $\infty$ o $0$ para pares de vértices no adyacentes). **(3%)**
2. **Recorrido en Profundidad (DFS):** Partiendo desde el vértice $1$ y resolviendo empates por orden numérico creciente de los vértices adyacentes:
   - Detalle la traza de la pila de llamadas (o pila de soporte).
   - Indique el vector de vértices visitados en orden cronológico de descubrimiento.
   - Clasifique las aristas del grafo en **Aristas de Árbol (Tree edges)** y **Aristas de Retroceso (Back edges)**. **(4%)**
3. **Árbol Abarcador de Costo Mínimo (Algoritmo de Prim):**
   - Aplique el algoritmo de **Prim** iniciando la expansión desde el vértice $1$.
   - Confeccione la tabla iterativa que muestre en cada paso:
     - Conjunto de vértices ya incorporados al árbol $V_{T}$.
     - Arista candidata de menor costo seleccionada $(u, v)$.
     - Aristas descartadas por formar ciclo.
     - Costo parcial acumulado.
   - Dibuje el AACM final y calcule su **Costo Total**. **(8%)**

---

### 6. (45%) Unidades 3, 4, 5 y 8: Programación Avanzada en C++ (TDAs y Manejo de Archivos Binarios)

#### Contexto del Problema:
Se requiere diseñar e implementar en **C++** un sistema de codificación y compresión de texto mediante el algoritmo **RLE (Run-Length Encoding)**, integrando estructuras dinámicas dobles, estructuras estáticas y almacenamiento persistente en un **archivo secuencial/binario** (Unidad 8).

#### Especificación de Requisitos y Estructuras de Datos:
El sistema debe implementar rigurosamente los siguientes Tipos de Datos Abstractos:

1. **TAD Bicola Dinámica de Caracteres (`char`):**
   - Implementada mediante una **Lista Doblemente Enlazada** con dos punteros de cabecera: `Frente` y `Final`.
   - Cada nodo posee: `char dato; NodoDoble *ant; NodoDoble *sig;`.
   - Primitivas indispensables: `CrearBicola`, `BicolaVacia`, `InsertarFrente`, `InsertarFinal`, `EliminarFrente`, `EliminarFinal`, `DestruirBicola`.
   - Se utiliza para recibir y manipular la secuencia de texto original caracter a caracter, permitiendo lecturas e inserciones simétricas.

2. **TAD Pila Estática de Bloques RLE:**
   - Implementada en un arreglo de tamaño $MAX = 20$.
   - Cada celda de la pila almacena una estructura o registro:
     ```cpp
     struct BloqueRLE {
         char simbolo;
         int repeticiones;
     };
     ```
   - Operaciones: `CrearPila`, `PilaLlena`, `PilaVacia`, `Apilar`, `Desapilar`, `TopePila`.
   - A medida que se recorre la Bicola original, se agrupan los caracteres consecutivos idénticos generando bloques `(símbolo, repeticiones)` que se apilan en esta estructura.

3. **Módulo de Archivos (Unidad 8):**
   - Archivo binario/secuencial: `comprimido_rle.dat`.
   - El sistema debe permitir volcar todos los bloques de la Pila RLE en el archivo persistente en disco.
   - Asimismo, debe permitir leer el archivo en disco, reconstruir la cadena original descomprimiéndola e insertándola nuevamente nodo por nodo en una Bicola Dinámica para mostrar el texto restaurado en consola.

#### Menú Interactivo Requerido:
1. **Cargar Cadena de Caracteres en Bicola:** Solicita una secuencia de caracteres (por ejemplo: `AAAAABBBCCCCCCDDDDDE`) e inserta cada carácter por el Final de la Bicola Dinámica.
2. **Comprimir con RLE y Apilar:** Lee y desencola los caracteres de la Bicola, cuenta las repeticiones consecutivas y apila cada `BloqueRLE` en la Pila Estática.
3. **Guardar en Archivo Persistente (`comprimido_rle.dat`):** Guarda los registros de la Pila en el archivo físico en disco.
4. **Descomprimir desde Archivo y Restaurar en Bicola:** Lee los registros directamente del archivo, restaura los caracteres repetidos en la Bicola Dinámica y muestra la cadena original reconstruida.
5. **Mostrar Estado de las Estructuras:** Imprime el contenido actual de la Bicola Dinámica (recorriéndola bidireccionalmente desde Frente a Final y viceversa) y el contenido de la Pila Estática (Tope, cantidad y celdas).
6. **Salir:** Libera toda la memoria dinámica reservada y finaliza.

---

#### Distribución del Puntaje (Ejercicio 6 - 45% Total):
- **Definición e Implementación Formal de TADs (`.hpp` y primitivas):** ................ **(10%)**
- **Algoritmo de Compresión RLE y Transferencia entre Estructuras:** .................... **(14%)**
- **Persistencia en Disco (apertura, escritura binaria y lectura del archivo):** ...... **(8%)**
- **Gestión de Memoria Dinámica (manejo riguroso de `new`/`delete` y dobles enlaces):** . **(6%)**
- **Interfaz de Usuario, Menú y Muestra Detallada:** ...................................... **(4%)**
- **Documentación Interna, Identificación y Pre/Post Condiciones:** ....................... **(3%)**
