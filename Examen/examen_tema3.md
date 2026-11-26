# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Cátedra de Estructura de Datos - Examen Final Libre (Ciclo Lectivo 2026)
### TEMA 3

**Apellido y Nombre:** ....................................................................................  
**DNI N°:** ....................................................................................................  
**e-mail institucional:** .................................................................................  

---

## INSTANCIA EVALUATIVA TEÓRICO-PRÁCTICA - Unidades 1 a 8

### Criterios y Normas de Evaluación para Alumnos Libres:
- El presente examen evalúa la totalidad del programa analítico de la asignatura (Unidades 1 a 8).
- La condición de alumno libre exige una demostración exhaustiva del dominio conceptual, algorítmico, gráfico y de implementación en código fuente formal.
- **Condición de Aprobación:** Se debe obtener una calificación final igual o superior al **60%** del puntaje total. Un puntaje global menor al 60%, o la no resolución del ejercicio de programación (Ejercicio 6), implicará la **NO APROBACIÓN** de la materia.
- **Ejercicio 6 (Programación en C++):** Debe modularizarse correctamente separando la especificación del TAD (`.hpp`) y la implementación/programa principal (`.cpp`). Debe incluir comentarios con identificación del alumno, documentación de pre/post condiciones y rigurosa gestión de memoria dinámica (`delete` de cada nodo asignado). Los archivos de código fuente deben comprimirse en `Apellido_Nombre_Tema3.zip` y remitirse al correo de la cátedra: `lgaray@ucse.edu.ar` y `monicalliana.mamani@ucse.edu.ar`. Asunto: **Examen Libre - ED - Tema 3**.
- **Tiempo asignado:** 180 minutos (3 horas reloj).

---

### 1. (10%) Unidad 1: Ordenamiento por Montículos (HeapSort) y Comparativa con ShellSort
Dado el siguiente arreglo unidimensional $V$ de 10 elementos enteros:

| Posición | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Valor** | 38 | 14 | 57 | 92 | 63 | 26 | 85 | 41 | 70 | 19 |

**Consignas:**
1. **Fase de Construcción del Montículo (Heapify / Tamizado):**
   - Considere la representación implícita de árbol binario completo en el arreglo (para un nodo en la posición $i$, sus hijos se ubican en $2i + 1$ y $2i + 2$).
   - Aplique el proceso de **Monticulización Máxima (Max-Heapify)** comenzando desde el último nodo no hoja ($i = \lfloor (n - 1) / 2 \rfloor$) en orden decreciente hacia la raíz $i = 0$.
   - Dibuje el árbol binario resultante y el estado del vector tras cada operación de tamizado hacia abajo (*sift-down*).
2. **Fase de Extracción y Ordenamiento:**
   - Detalle paso a paso las primeras 4 iteraciones del ordenamiento: muestre en cada una el intercambio de la raíz máxima con el último elemento del montículo activo, el decremento del tamaño del heap y la reestructuración por tamizado.
3. **Análisis Crítico y Comparativo:**
   - Demuestre analíticamente por qué la complejidad temporal de HeapSort en el peor caso es $O(n \log n)$ y su complejidad espacial es in-situ $O(1)$.
   - Compare HeapSort con el método **ShellSort** (secuencia de incrementos de Hibbard o Knuth) y con **QuickSort**. Explique en qué casos prácticos de sistemas de tiempo real críticos es preferible HeapSort frente a QuickSort a pesar de su constante oculta mayor.

---

### 2. (5%) Unidades 2 y 4: Recursividad Múltiple, Partición de Enteros y Call Stack
Considere la siguiente función recursiva en C++ que calcula el número de particiones de un entero positivo $n$ utilizando partes que no excedan el valor $m$:

```cpp
int particiones(int n, int m) {
    if (n == 0) {
        return 1;
    } else if (n < 0 || m == 0) {
        return 0;
    } else {
        return particiones(n - m, m) + particiones(n, m - 1);
    }
}
```

**Consignas:**
1. **Identificación de Casos:** Señale los dos pasos base y explique el fundamento combinatorial de cada una de las dos llamadas recursivas aditivas del paso inductivo. **(1%)**
2. **Árbol de Activación Completo:** Dibuje el árbol de llamadas recursivas completo para la invocación:  
   `particiones(5, 3)`.  
   Indique en cada nodo del árbol los argumentos `(n, m)`, el valor devuelto hacia su invocador y contabilice el número total de llamadas a la función. **(2%)**
3. **Pila de Ejecución y Complejidad:** Determine la profundidad máxima alcanzada por el Call Stack durante la ejecución de `particiones(5, 3)` y analice la complejidad asintótica temporal $O$ de este algoritmo recursivo sin optimizaciones. **(2%)**

---

### 3. (10%) Unidades 3 y 5: Lista Circular Simplemente Enlazada (LCSE) con Puntero a Último
Se implementa una **Lista Circular Simplemente Enlazada Dinámica** en la cual se mantiene un único puntero de acceso externo denominado `ULTIMO`, el cual apunta al último nodo de la lista. Consecuentemente, el primer nodo de la lista (cabeza) es siempre accesible de forma inmediata mediante $\text{ULTIMO} \to \text{sig}$.

```text
       ┌────────────────────────────────────────────────────────┐
       │                                                        │
       ▼                                                        │
┌──────────────┐      ┌──────────────┐      ┌──────────────┐    │
│  info: 'A'   │ ───► │  info: 'M'   │ ───► │  info: 'Z'   │ ───┘
│  sig: •      │      │  sig: •      │      │  sig: •      │
└──────────────┘      └──────────────┘      └──────────────┘
                                                    ▲
                                                    │
                                                  ULTIMO
```

**Consignas:**
1. **Justificación de Diseño Arquitectural:** Explique conceptualmente por qué mantener el puntero al `ULTIMO` nodo resulta superior a mantener el puntero al `PRIMER` nodo para las operaciones de inserción al inicio y al final de la lista. Indique la complejidad algorítmica $O$ de ambas operaciones. **(2%)**
2. **Traza Gráfica de Punteros:** Partiendo de una lista inicialmente vacía ($\text{ULTIMO} = \text{NULL}$), trace paso a paso los enlaces y dibuje el estado de la estructura tras la ejecución secuencial de las siguientes operaciones:
   - **a.** Insertar `'D'` al final.
   - **b.** Insertar `'B'` al inicio.
   - **c.** Insertar `'H'` al final.
   - **d.** Insertar `'F'` en orden ascendente (entre `'D'` y `'H'`).
   - **e.** Eliminar el primer nodo (cabeza).
   - **f.** Eliminar el nodo siguiente a la clave `'D'`. **(5%)**
3. **Codificación en C++:** Escriba la implementación formal de la función:  
   `void InsertarAlInicio(NodoCircular* &ultimo, char valor);` asegurando la correcta actualización del anillo circular y cubriendo tanto el caso de lista vacía como el de lista con elementos preexistentes. **(3%)**

---

### 4. (15%) Unidad 7: Árboles AVL y Estructura de Árboles B
#### Parte A: Árboles AVL (10%)
Dada la siguiente secuencia de claves numéricas enteras:

$$S = [65, 30, 80, 15, 45, 75, 95, 10, 20, 18]$$

1. **Construcción y Detección de Desbalances:** Inserte las claves en un ABB. Determine el Factor de Equilibrio ($FE$) de cada nodo.
2. **Rebalanceo AVL:** Identifique el nodo que pierde la condición de equilibrio con la llegada de la clave `18`. Aplique la rotación requerida (**Rotación Doble a Derecha - RDD**, mostrando las dos rotaciones simples intermedias) y dibuje el árbol reestructurado.
3. **Eliminación:** A continuación, elimine el nodo raíz `65` sustituyéndolo por su **sucesor inmediato en in-orden**. Verifique si el árbol resultante requiere rebalanceo y muéstrelo indentado.

#### Parte B: Árboles B (5%)
Considere un **Árbol B de Orden $M = 3$** (también conocido como Árbol 2-3):
1. Defina matemáticamente el número mínimo y máximo de claves que puede almacenar cualquier nodo (raíz y no raíz), y el número de punteros a subárboles.
2. Muestre paso a paso la inserción de la siguiente secuencia de claves en un Árbol B de orden 3 inicialmente vacío:  
   `[10, 20, 30, 40, 50, 60]`  
   Indique claramente en qué inserciones se produce el desborde de clave en un nodo, la división (*split*) y la promoción de la clave mediana hacia el nivel superior.

---

### 5. (15%) Unidad 6: Grafos y Caminos Mínimos (Algoritmo de Dijkstra)
Sea el grafo dirigido y ponderado con costos no negativos $G = (V, A)$, donde:

$$V = \{V_1, V_2, V_3, V_4, V_5, V_6\}$$

y el conjunto de arcos dirigidos con sus correspondientes costos es:

$$\begin{aligned}
A = \{ &(V_1, V_2, 4), (V_1, V_3, 2), (V_2, V_3, 1), (V_2, V_4, 5), \\
      &(V_3, V_4, 8), (V_3, V_5, 10), (V_4, V_5, 2), (V_4, V_6, 6), (V_5, V_6, 3) \}
\end{aligned}$$

**Consignas:**
1. **Diagrama y Representación:** Dibuje el grafo dirigido $G$. Construya la **Matriz de Adyacencia Ponderada** indicando con $\infty$ la ausencia de arco dirigido. **(3%)**
2. **Aplicación del Algoritmo de Dijkstra:**
   - Encuentre el camino de costo mínimo desde el vértice origen $V_1$ hacia todos los demás vértices del grafo.
   - Confeccione la tabla exhaustiva de iteraciones mostrando en cada paso:
     - El conjunto $S$ de vértices con distancia ya calculada de forma definitiva.
     - El vértice $u^*$ seleccionado en la iteración (menor distancia tentativa no definitiva).
     - Los vectores actualizados de **Distancias Mínimas Acumuladas** $D[v]$ y de **Predecesores Inmediatos** $P[v]$. **(8%)**
3. **Recuperación del Camino y Limitaciones:**
   - Determine el camino mínimo para llegar desde $V_1$ hasta $V_6$ y calcule su costo total.
   - Explique por qué el algoritmo de Dijkstra no garantiza la solución óptima si el grafo contuviera aristas con pesos negativos y qué algoritmo alternativo se utilizaría en dicho escenario. **(4%)**

---

### 6. (45%) Unidades 3, 4, 5 y 8: Programación Avanzada en C++ (TDAs y Auditoría en Archivo Secuencial)

#### Contexto del Problema:
Se requiere diseñar un sistema de **Planificación y Despacho de Procesos por Prioridades**, que gestione tareas de cómputo clasificadas según su urgencia, mantenga una auditoría histórica en memoria y persista los eventos procesados en un **archivo secuencial de texto** (Unidad 8).

#### Especificación de Requisitos y Estructuras de Datos:
El sistema debe implementar y vincular de forma estricta los siguientes componentes:

1. **TAD Cola de Prioridades Dinámica (Multi-Cola Enlazada):**
   - Implementada mediante un arreglo de 3 colas dinámicas simplemente enlazadas, correspondientes a tres niveles de prioridad:
     - **Prioridad 1 (Alta)**
     - **Prioridad 2 (Media)**
     - **Prioridad 3 (Baja)**
   - Cada nodo enlazado almacena el registro de una tarea:
     ```cpp
     struct Tarea {
         int id;
         char descripcion[40];
         int tiempoCPU; // en milisegundos
         int prioridad; // 1, 2 o 3
     };
     ```
   - Al despachar una tarea, siempre se atiende la cola de Prioridad 1 mientras contenga elementos; si está vacía, se atiende la Prioridad 2; y si ambas están vacías, se atiende la Prioridad 3 (disciplina FIFO estricta dentro de cada cola).
   - Primitivas: `CrearColaPrioridad`, `EncolarTarea`, `DesencolarTarea`, `ColaVacia`, `DestruirColas` (libera toda la memoria dinámica con `delete`).

2. **TAD Pila Estática de Tareas Despachadas:**
   - Implementada en un arreglo estático de tamaño $MAX = 15$.
   - Almacena las tareas que van completando su ejecución en orden cronológico inverso (LIFO), permitiendo consultar cuál fue la última tarea ejecutada o realizar un seguimiento inmediato de las ejecuciones recientes.

3. **Módulo de Archivos (Unidad 8):**
   - Archivo secuencial de texto: `auditoria_procesos.txt`.
   - Cada vez que una tarea es despachada y extraída de la Cola de Prioridades, se debe registrar una entrada en el archivo secuencial con el siguiente formato estructurado:
     `ID: <id> | DESC: <descripcion> | CPU: <tiempoCPU>ms | PRIORIDAD: <prioridad> | ESTADO: COMPLETADO`
   - El sistema debe permitir consultar directamente el archivo físico en disco y listar todo su contenido histórico por pantalla.

#### Menú Interactivo Requerido:
1. **Registrar y Encolar Tarea:** Solicita los datos de una tarea (ID, descripción, tiempo CPU y prioridad 1 a 3) y la encola dinámicamente en el nivel que corresponda.
2. **Despachar Siguiente Tarea:** Extrae la tarea de mayor prioridad disponible (desalojando el nodo dinámico con `delete`), la apila en la Pila Estática y registra la operación en el archivo `auditoria_procesos.txt`.
3. **Mostrar Estado de las Colas de Prioridad:** Imprime el estado de las 3 colas dinámicas (recorriendo los nodos de cada una) indicando cuántas tareas esperan por prioridad.
4. **Consultar Pila de Despacho Reciente:** Muestra las tareas finalizadas almacenadas en la Pila Estática (recorriendo desde el TOPE al fondo).
5. **Visualizar Archivo de Auditoría:** Abre y lee línea por línea el archivo `auditoria_procesos.txt`, desplegando el registro permanente en pantalla.
6. **Salir:** Libera toda la memoria asignada y finaliza la ejecución.

---

#### Distribución del Puntaje (Ejercicio 6 - 45% Total):
- **Definición e Implementación Formal de la Multi-Cola de Prioridades (`.hpp` y primitivas):** **(12%)**
- **Lógica de Despacho por Prioridad y Pila Estática:** ...................................... **(12%)**
- **Persistencia en Archivo Secuencial (escritura y lectura línea a línea en C++):** .......... **(8%)**
- **Gestión de Memoria Dinámica (asignación `new` y liberación estricta con `delete`):** ..... **(6%)**
- **Interfaz, Menú Interactivo y Muestra de Estructuras:** .................................... **(4%)**
- **Documentación Interna, Identificación y Pre/Post Condiciones:** ........................... **(3%)**
