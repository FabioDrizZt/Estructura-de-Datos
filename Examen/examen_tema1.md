# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Cátedra de Estructura de Datos - Examen Final Libre (Ciclo Lectivo 2026)
### TEMA 1

**Apellido y Nombre:** ....................................................................................  
**DNI N°:** ....................................................................................................  
**e-mail institucional:** .................................................................................  

---

## INSTANCIA EVALUATIVA TEÓRICO-PRÁCTICA - Unidades 1 a 8

### Criterios y Normas de Evaluación para Alumnos Libres:
- El presente examen evalúa la totalidad del programa analítico de la asignatura (Unidades 1 a 8).
- La condición de alumno libre exige una demostración exhaustiva del dominio conceptual, algorítmico, gráfico y de implementación en código fuente formal.
- **Condición de Aprobación:** Se debe obtener una calificación final igual o superior al **60%** del puntaje total. Un puntaje global menor al 60%, o la no resolución del ejercicio de programación (Ejercicio 6), implicará la **NO APROBACIÓN** de la materia.
- **Ejercicio 6 (Programación en C++):** Debe modularizarse correctamente separando la especificación del TAD (`.hpp`) y la implementación/programa principal (`.cpp`). Debe incluir comentarios con identificación del alumno, documentación de pre/post condiciones y rigurosa gestión de memoria dinámica (`delete` de cada nodo asignado). Los archivos de código fuente deben comprimirse en `Apellido_Nombre_Tema1.zip` y remitirse al correo de la cátedra: `lgaray@ucse.edu.ar` y `monicalliana.mamani@ucse.edu.ar`. Asunto: **Examen Libre - ED - Tema 1**.
- **Tiempo asignado:** 180 minutos (3 horas reloj).

---

### 1. (10%) Unidad 1: Algoritmos de Ordenamiento Interno y Complejidad
Dado el siguiente arreglo unidimensional $V$ de 10 elementos enteros:

| Posición | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Valor** | 64 | 25 | 12 | 22 | 11 | 90 | 25 | 45 | 72 | 38 |

**Consignas:**
1. **Traza de QuickSort con Mediana de Tres:** Ordene el arreglo en forma ascendente aplicando el algoritmo **QuickSort**. Para evitar el peor caso cuadrático, aplique la heurística de selección de pivote por **Mediana de Tres** tomando los elementos en las posiciones `primero`, `medio = (primero + ultimo)/2` y `ultimo`. Muestre:
   - Los valores evaluados y el pivote seleccionado en cada llamada.
   - El estado del arreglo antes y después de cada partición (intercambios realizados).
   - El árbol de llamadas recursivas completo hasta llegar a los casos base (subarreglos de 1 o 0 elementos).
2. **Análisis Crítico:**
   - ¿Cuál es la complejidad temporal de QuickSort en el mejor caso, caso promedio y peor caso? Justifique analíticamente en qué situaciones se presentaría el peor caso y cómo la mediana de tres mitiga dicho riesgo.
   - Analice la complejidad espacial de la pila de llamadas (call stack) del algoritmo y determine si es un método de ordenamiento estable (justifique con el caso de los elementos repetidos `25` del arreglo dado).

---

### 2. (5%) Unidades 2 y 4: Análisis Formal de Recursividad y Call Stack
Considere la siguiente función recursiva escrita en C++:

```cpp
int alfa(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    } else if (k > n) {
        return 0;
    } else {
        return alfa(n - 1, k - 1) + alfa(n - 1, k);
    }
}
```

**Consignas:**
1. **Identificación de Casos:** Señale explícitamente el/los paso(s) base y el/los paso(s) recursivo(s). **(1%)**
2. **Propósito Matemático:** Identifique qué concepto matemático clásico modela la función y cuál es el resultado para cualquier par $(n, k)$. **(1%)**
3. **Árbol de Activación y Seguimiento:** Dibuje el árbol completo de llamadas recursivas para la invocación `alfa(4, 2)`. Indique el valor retornado por cada marco de activación y la cantidad total de llamadas realizadas. **(2%)**
4. **Eficiencia y Alternativa:** ¿Qué problema de eficiencia algorítmica presenta este diseño recursivo puro en términos de complejidad temporal $O$? Explique brevemente cómo se optimizaría mediante Programación Dinámica o memoización. **(1%)**

---

### 3. (10%) Unidades 3 y 5: Estructuras Lineales - Bicola Circular con Restricción y Posición Media
Se dispone de una **Bicola Estática Circular** implementada sobre un vector de 8 posiciones (indexadas de 1 a 8) con **restricción de salida por izquierda** (las extracciones solo se permiten por el Frente). 

**Reglas de Operación:**
- Inicialmente la bicola se encuentra vacía: $\text{Frente} = 0$, $\text{Final} = 0$.
- La primera inserción se realiza de manera obligatoria en la **Posición Media** ($\text{posición } 4$).
- **Política de Inserción:**
  - Si el dato a insertar es un **carácter alfabético mayúscula**, se inserta por la **Izquierda (Frente)**.
  - Si el dato a insertar es un **dígito numérico (en formato char)**, se inserta por la **Derecha (Final)**.
- El manejo de los punteros/índices debe ser **circular** (módulo 8).

```text
                      ⬇ (Posición Media = 4)
Índice:  |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
         -------------------------------------------------
Dato:    |     |     |     |     |     |     |     |     |
```

**Secuencia de Operaciones a Ejecutar:**
- **a.** Insertar el carácter `'K'`
- **b.** Insertar `'8'` y luego `'3'`
- **c.** Insertar `'R'` y luego `'B'`
- **d.** Eliminar 2 elementos 
- **e.** Insertar `'7'`, `'M'` y `'5'`
- **f.** Insertar `'W'`
- **g.** Intentar insertar `'9'`
- **h.** Eliminar 3 elementos

**Consignas:**
1. Muestre en una tabla o diagrama el estado del arreglo y los valores numéricos de `Frente` y `Final` al término de cada operación (de **a** a **h**).
2. Indique qué elementos fueron eliminados y en qué orden exacto.
3. Defina formalmente las fórmulas matemáticas de avance circular y las condiciones de **Bicola Llena (Overflow)** y **Bicola Vacía (Underflow)** para esta implementación.

---

### 4. (15%) Unidad 7: Árboles Binarios de Búsqueda (ABB) y Balanceo AVL
Dada la siguiente secuencia de claves numéricas enteras:

$$S = [40, 20, 60, 10, 30, 50, 70, 25, 35, 28]$$

**Consignas:**
1. **Construcción del ABB:** Dibuje el Árbol Binario de Búsqueda resultante tras insertar ordenadamente cada elemento de la secuencia $S$. **(3%)**
2. **Cálculo de Factor de Equilibrio (FE):** Calcule y escriba al lado de cada nodo su Factor de Equilibrio ($FE = \text{altura}(sub\_der) - \text{altura}(sub\_izq)$ o viceversa según el convenio de cátedra; aclare cuál utiliza). Identifique los nodos que se encuentren desbalanceados ($|FE| > 1$). **(3%)**
3. **Rebalanceo AVL Paso a Paso:**
   - Indique qué rotación se requiere tras la inserción del valor `28` para restablecer el balance del árbol. Aplique la rotación correspondiente (**Rotación Doble a Derecha - RDD** o simple según corresponda), explicitando el nodo pivote y mostrando el árbol rebalanceado. **(3%)**
   - Sobre el árbol ya balanceado, inserte la clave `22` y rebalancee si fuera necesario. **(2%)**
   - A continuación, elimine el nodo raíz `40` sustituyéndolo por su **sucesor inmediato en in-orden** (menor de los mayores). Muestre la reestructuración y rebalancee si se produce desbalance. **(2%)**
4. **Representación y Recorridos:** Represente el árbol AVL final resultante mediante **notación indentada** y escriba la secuencia de claves obtenida en los recorridos: **Pre-Orden**, **In-Orden** y **Post-Orden**. **(2%)**

---

### 5. (15%) Unidad 6: Grafos y Árbol Abarcador de Costo Mínimo (AACM)
Sea el grafo no dirigido y ponderado $G = (V, A)$, donde el conjunto de vértices es:

$$V = \{A, B, C, D, E, F, G\}$$

y el conjunto de aristas con sus respectivos pesos o costos está dado por:

$$\begin{aligned}
A = \{ &(A, B, 7), (A, D, 5), (B, C, 8), (B, D, 9), (B, E, 7), \\
      &(C, E, 5), (D, E, 15), (D, F, 6), (E, F, 8), (E, G, 9), (F, G, 11) \}
\end{aligned}$$

**Consignas:**
1. **Representación Gráfica:** Dibuje el grafo $G$ completo con sus vértices y etiquetas de costo en cada arista. Construya la **Matriz de Adyacencia** correspondiente. **(3%)**
2. **Recorrido en Anchura (BFS):** Realice el recorrido BFS partiendo desde el vértice origen `"A"`. Considere el criterio de desempate por orden alfabético para los vecinos adyacentes. Muestre:
   - El estado de la cola de soporte en cada paso.
   - El vector de vértices visitados.
   - El árbol abarcador resultante del recorrido BFS. **(4%)**
3. **Árbol Abarcador de Costo Mínimo (Algoritmo de Kruskal):**
   - Confeccione la tabla con todas las aristas ordenadas de menor a mayor costo.
   - Aplique el algoritmo de **Kruskal** paso a paso, indicando explícitamente para cada arista si es **Aceptada** o **Rechazada** (justificando mediante la detección de ciclos o pertenencia a componentes conexas distintas).
   - Dibuje el AACM final resultante y calcule su **Costo Total Acumulado**. **(8%)**

---

### 6. (45%) Unidades 3, 4, 5 y 8: Programación Avanzada en C++ (TDAs y Persistencia en Archivos)

#### Contexto del Problema:
Se requiere desarrollar en **C++** un sistema de evaluación y auditoría de expresiones aritméticas en notación posfija (Reverse Polish Notation - RPN), que incorpore la gestión de estructuras lineales dinámicas y estáticas, junto con la persistencia histórica de las operaciones procesadas en un **archivo secuencial de texto** (Unidad 8).

#### Especificación de Requisitos y Estructuras de Datos:
El sistema debe implementar y combinar de manera estricta los siguientes Tipos de Datos Abstractos:

1. **TAD Pila Dinámica de Reales (`float` o `double`):**
   - Implementada mediante una **Lista Simplemente Enlazada** con memoria dinámica (`new` y `delete`).
   - Puntero de control: `TOPE`.
   - Operaciones obligatorias: `CrearPila`, `PilaVacia`, `Apilar`, `Desapilar`, `ObtenerTope`, `DestruirPila` (libera toda la memoria restante).
   - Se utilizará como pila de operandos durante la evaluación de la expresión posfija.

2. **TAD Cola Circular Estática de Cadenas/Tokens (`string` o registro):**
   - Implementada en un arreglo de tamaño máximo $MAX = 20$, con manejo de índices `frente` y `final`.
   - Se utilizará para almacenar los tokens de la expresión ingresada (operandos numéricos y operadores: `+`, `-`, `*`, `/`, `^`).

3. **Módulo de Archivos (Unidad 8):**
   - Archivo secuencial de texto: `auditoria_rpn.txt`.
   - Cada vez que se evalúa exitosamente una expresión, se debe registrar en el archivo una línea con el formato:
     `[FECHA_HORA] Expresion: <tokens> | Resultado: <valor>`
   - El sistema debe permitir consultar y mostrar en pantalla todo el histórico de expresiones guardadas en el archivo secuencial.

#### Algoritmo de Evaluación RPN:
- Se desencola token por token de la Cola:
  - Si el token es un **número**, se convierte a `float` y se **apila** en la Pila Dinámica.
  - Si el token es un **operador binario** (`+`, `-`, `*`, `/`, `^`):
    - Se verifica que la pila contenga al menos 2 elementos (si no, error sintáctico: *Faltan operandos*).
    - Se desapila el segundo operando $B$, luego se desapila el primer operando $A$.
    - Se realiza la operación: $A \text{ op } B$. En el caso de división, se debe controlar rigurosamente la división por cero.
    - El resultado se vuelve a apilar en la Pila Dinámica.
- Al finalizar el vaciado de la Cola, la Pila Dinámica debe contener exactamente **un único elemento**, el cual corresponde al resultado final. Dicho elemento se desapila y la pila queda vacía. Si la pila contiene más de un elemento, se debe emitir un error: *Sobran operandos*.

#### Menú Interactivo Requerido:
1. **Ingresar y Cargar Expresión Posfija:** Solicita al usuario los tokens separados por espacio y los encola en la Cola Circular Estática.
2. **Evaluar Expresión y Registrar en Archivo:** Procesa la cola mediante la Pila Dinámica, muestra el resultado final en pantalla y guarda la auditoría en `auditoria_rpn.txt`.
3. **Mostrar Estado de las Estructuras:** Muestra gráficamente el contenido de la Cola Circular (con sus índices `frente` y `final`) y el estado actual de la Pila Dinámica (recorriendo los nodos enlazados).
4. **Consultar Historial de Evaluaciones (Lectura de Archivo):** Abre el archivo `auditoria_rpn.txt`, lee línea a línea y lo imprime por consola.
5. **Salir:** Libera cualquier estructura en memoria y cierra el programa.

---

#### Distribución del Puntaje (Ejercicio 6 - 45% Total):
- **Definición y Encapsulamiento de los TADs (`.hpp` y primitivas completas):** .......... **(10%)**
- **Lógica del Algoritmo RPN y Control de Errores (división por 0, faltante/sobrante):** .. **(15%)**
- **Gestión de Memoria Dinámica (`new`/`delete`, sin fugas de memoria - memory leaks):** . **(6%)**
- **Persistencia en Archivo Secuencial (apertura, escritura y lectura en C++):** .......... **(7%)**
- **Interfaz de Usuario, Menú y Muestra Gráfica de Estructuras:** .......................... **(4%)**
- **Documentación Interna, Identificación y Comentarios:** ................................. **(3%)**
