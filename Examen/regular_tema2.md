# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Cátedra de Estructura de Datos - Examen Final para Alumnos Regulares
### TEMA 2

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

### 1. (15%) Unidad 1: Ordenamiento Interno (ShellSort) y Búsqueda Binaria
Dado el siguiente arreglo unidimensional $V$ de 8 elementos enteros:

| Posición | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Valor** | 54 | 26 | 93 | 17 | 77 | 31 | 44 | 55 |

**Consignas:**
1. **Traza de ShellSort:**
   - Ordene los elementos del arreglo en forma ascendente aplicando el método **ShellSort** utilizando la secuencia de incrementos $k = n/2$ (pasadas con $k = 4$, $k = 2$ y $k = 1$).
   - Muestre el estado del arreglo y las comparaciones/intercambios realizados al finalizar cada pasada del incremento $k$. **(10%)**
2. **Búsqueda Binaria:**
   - Una vez finalizado el ordenamiento, aplique el algoritmo de **Búsqueda Binaria** para localizar el elemento **31**.
   - Muestre en una tabla los valores de `izq`, `der`, `medio` y el valor evaluado en cada iteración. **(5%)**

---

### 2. (10%) Unidades 2 y 4: Recursividad y Call Stack
Se desea implementar un módulo recursivo en C++ denominado `ContarPares` que reciba un número entero positivo $n$ y retorne la cantidad de dígitos pares que contiene.  
*(Por ejemplo: `ContarPares(6382)` debe retornar `3`, ya que los dígitos 6, 8 y 2 son pares).*

**Consignas:**
1. Escriba el código de la función `int ContarPares(int n)` en C++. **(4%)**
2. Identifique y defina formalmente:
   - El **paso base** (condición de parada).
   - El **paso recursivo** (reducción del número mediante divisiones sucesivas por 10). **(3%)**
3. Muestre la traza detallada de las llamadas recursivas y los valores retornados para la invocación `ContarPares(6382)`. **(3%)**

---

### 3. (15%) Unidades 3 y 4: Estructuras Lineales - Pila Doble Estática Compartida
Se implementa una **Pila Doble Estática** en un arreglo compartido de tamaño $N = 6$ (índices 0 a 5), inicialmente vacío (`TOPE1 = -1`, `TOPE2 = 6`).

**Reglas de Operación:**
- **Pila 1 (`TOPE1`):** Almacena números que son **múltiplos de 5** y crece hacia la derecha a partir de `TOPE1 = -1`.
- **Pila 2 (`TOPE2`):** Almacena números que **NO son múltiplos de 5** y crece hacia la izquierda a partir de `TOPE2 = 6`.
- Condición de desbordamiento (Overflow por choque de topes): `TOPE1 + 1 == TOPE2`.

```text
TOPE1 = -1 ➡  |  0  |  1  |  2  |  3  |  4  |  5  |  ⬅ TOPE2 = 6
```

**Secuencia de Operaciones:**
1. Insertar `15`
2. Insertar `12`
3. Desapilar un elemento de P1
4. Insertar `25`
5. Insertar `30`
6. Insertar `7`
7. Insertar `50`
8. Desapilar un elemento de P2

**Consignas:**
1. Dibuje el estado del arreglo y consigne los valores numéricos de `TOPE1` y `TOPE2` al término de cada operación. **(10%)**
2. Indique con cuántos elementos quedó cada pila y el contenido final del arreglo compartido. **(3%)**
3. Explique qué sucede y cómo debe actuar el algoritmo si se intenta insertar un nuevo elemento cuando se cumple `TOPE1 + 1 == TOPE2`. **(2%)**

---

### 4. (15%) Unidad 7: Árboles Binarios de Búsqueda (ABB) y Balanceo AVL
Dada la siguiente secuencia de claves numéricas:

$$S = [40, 20, 60, 50, 70, 65, 80]$$

**Consignas:**
1. **Construcción del ABB:** Dibuje el Árbol Binario de Búsqueda correspondiente tras insertar las claves en el orden dado. **(4%)**
2. **Factores de Equilibrio:** Calcule el Factor de Equilibrio ($FE$) de cada uno de los nodos ($FE = \text{altura}(sub\_der) - \text{altura}(sub\_izq)$). **(3%)**
3. **Inserción y Rebalanceo AVL:** Inserte el valor `90` en el árbol.
   - Identifique el nodo que pierde el balance ($FE = +2$).
   - Indique el tipo de rotación requerida (**Rotación Simple a Izquierda - RSI**), señale el nodo pivote y dibuje el árbol rebalanceado. **(4%)**
4. **Eliminación y Recorrido:** Sobre el árbol balanceado, elimine el nodo `60` (nodo con dos hijos) reemplazándolo por su **sucesor inmediato en in-orden**. Muestre el árbol resultante y escriba la secuencia de su recorrido en **Pre-Orden**. **(4%)**

---

### 5. (15%) Unidad 6: Grafos y Árbol Abarcador de Costo Mínimo (Prim)
Dado el siguiente grafo no dirigido y ponderado $G = (V, A)$:
- $V = \{1, 2, 3, 4, 5\}$
- $A = \{(1, 2, 4), (1, 3, 2), (2, 3, 1), (2, 4, 5), (3, 4, 8), (3, 5, 3), (4, 5, 6)\}$

**Consignas:**
1. Dibuje el grafo ponderado $G$ y construya su **Matriz de Adyacencia**. **(4%)**
2. Realice el **recorrido en profundidad (DFS)** partiendo desde el vértice $1$, indicando el orden cronológico de visita de los vértices. **(4%)**
3. Aplique el algoritmo de **Prim** iniciando la expansión desde el vértice $1$ para obtener el **Árbol Abarcador de Costo Mínimo (AACM)**:
   - Muestre paso a paso el conjunto de vértices visitados $V_T$, la arista de menor peso incorporada en cada etapa y el costo parcial.
   - Dibuje el AACM final y calcule su **Costo Total**. **(7%)**

---

### 6. (30%) Unidades 2, 3 y 8: Programación en C++ (Lista Enlazada y Archivo)

#### Contexto del Problema:
Se desea determinar si una palabra ingresada es o no un **isograma** (palabra que no tiene letras repetidas; por ejemplo: *"murciélago"* u *"ovni"*). Para ello se recorre la palabra letra a letra utilizando una **Lista Simplemente Enlazada Dinámica** y se guarda el historial de comprobaciones en un archivo de texto secuencial.

#### Requerimientos de Implementación:
1. **TAD Lista Simplemente Enlazada de Caracteres:**
   - Definir el nodo de la lista:
     ```cpp
     struct NodoLista {
         char letra;
         NodoLista* sig;
     };
     ```
   - Implementar las primitivas:
     - `void CrearLista(NodoLista* &inicio);`
     - `bool Buscar(NodoLista* inicio, char c);` (retorna `true` si la letra ya existe en la lista).
     - `void InsertarAlInicio(NodoLista* &inicio, char c);`
     - `void LiberarLista(NodoLista* &inicio);` (elimina todos los nodos con `delete`). **(12%)**

2. **Detección de Isograma y Persistencia en Archivo:**
   - Implementar la función:
     ```cpp
     bool EsIsograma(const string &palabra);
     ```
     que recorra la palabra carácter por carácter:
     - Si la letra ya existe en la lista enlazada, concluye inmediatamente que **no es isograma**.
     - Si la letra no existe, la inserta en la lista y continúa con la siguiente letra.
     - Al finalizar la palabra, libera la lista dinámica y retorna `true` o `false`. **(12%)**
   - **Manejo de Archivos (Unidad 8):** Implementar una función que agregue una línea al archivo secuencial `isogramas.txt` indicando la palabra y si es `"ISOGRAMA"` o `"NO ES ISOGRAMA"`. **(6%)**
