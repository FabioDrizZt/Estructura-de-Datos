# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**  
**Cátedra de Estructura de Datos**  
**Banco de Ejercicios Prácticos de Examen: Estructuras Dinámicas y TADs**  
**Resolución del Ejercicio 3 (Recuperatorio 1° Parcial) y Variantes con Diferentes TADs**  
*(Ordenados por Complejidad Conceptual y Algorítmica Ascendente)*

---

> ### Contexto Académico y Metodología:
> En las evaluaciones de la cátedra de **Estructura de Datos** (Parciales, Recuperatorios y Exámenes Libres/Flotantes), el **Ejercicio 3** evalúa el dominio conceptual, algorítmico y gráfico de las **Estructuras de Datos Dinámicas**.
> 
> El objetivo primordial es verificar que el alumno comprende con exactitud:
> 1. El comportamiento de los **punteros de control** (`TOPE`, `FRENTE`, `FINAL`, `CAB`, `INICIO`, `FIN`).
> 2. La asignación dinámica de memoria (`new`) y su correcta liberación (`delete`).
> 3. La actualización y reconexión de enlaces simples (`sig`) y dobles (`ant`, `sig`).
> 4. El mantenimiento del orden (inserción ordenada ascendente/descendente).
> 5. Los casos críticos: inserción en extremos, inserciones intermedias, eliminaciones posicionales relativas ("después de", "antes de") y el tratamiento de listas abiertas (`NULL`) vs anillos cerrados (circulares).
>
> Este documento organiza los ejercicios desde las estructuras más elementales y restringidas hasta las más complejas con doble enlace y circularidad simultánea.

---

## ÍNDICE DE EJERCICIOS (POR COMPLEJIDAD ASCENDENTE)

| Nivel | Estructura / TAD | Complejidad de Punteros | Descripción Breve | Enlace |
| :---: | :--- | :---: | :--- | :--- |
| **1** | **TAD Pila Dinámica (Stack LIFO)** | Mínima ($O(1)$) | Un único puntero (`TOPE`), inserción y extracción en el mismo extremo. | [Ir a Ejercicio 1](#nivel-1-tad-pila-dinámica-stack-lifo) |
| **2** | **TAD Cola Dinámica (Queue FIFO)** | Básica ($O(1)$) | Dos punteros (`FRENTE` y `FINAL`), entrada por un extremo y salida por el opuesto. | [Ir a Ejercicio 2](#nivel-2-tad-cola-dinámica-queue-fifo) |
| **3** | **Lista con Nodo Cabecera / Centinela** | Intermedia ($O(n)$) | Puntero fijo `CAB` a nodo ficticio; unifica y elimina casos especiales de cabeza. | [Ir a Ejercicio 3](#nivel-3-lista-simplemente-enlazada-con-nodo-cabecera-centinela) |
| **4** | **Lista Simplemente Enlazada Lineal (LSO)** | Media ($O(n)$) | Puntero `INICIO`, orden ascendente, finaliza en `NULL`, casos especiales en cabeza. | [Ir a Ejercicio 4](#nivel-4-lista-simplemente-enlazada-lineal-ordenada-lso) |
| **5** | **Lista Doblemente Enlazada Lineal (LDO)** | Avanzada ($O(n)$) | Punteros `INICIO` y `FIN`, enlaces `ant` y `sig`, operaciones bidireccionales en $O(1)$. | [Ir a Ejercicio 5](#nivel-5-lista-doblemente-enlazada-lineal-ordenada-ldo) |
| **6** | **Lista Circular Simple (LCS - Original Recu)** | Muy Avanzada ($O(n)$) | Puntero `INICIO`, sin `NULL`, recorrer todo el ciclo para actualizar el enlace final. | [Ir a Ejercicio 6](#nivel-6-lista-circular-simplemente-enlazada-ejercicio-3-original) |
| **7** | **Lista Circular Doblemente Enlazada (LCDE)** | Máxima ($O(n)$) | Doble enlace (`ant`, `sig`) y doble anillo cerrado (`INICIO->ant` y `ULTIMO->sig`). | [Ir a Ejercicio 7](#nivel-7-lista-circular-doblemente-enlazada-ordenada-lcde) |

- [Cuadro Comparativo de TADs Dinámicos y Operaciones Críticas](#cuadro-comparativo-de-tads-dinámicos-y-operaciones-críticas)
- [Implementaciones de Algoritmos Clave en C++](#implementaciones-de-algoritmos-clave-en-c)

---
---

# NIVEL 1: TAD PILA DINÁMICA (STACK LIFO)

## TAD: Pila Dinámica con Nodos Enlazados Simples

### Justificación de Complejidad (Nivel 1):
Es la estructura dinámica más simple:
- Posee un **único punto de acceso** (`TOPE`).
- Las operaciones de inserción (`Push`) y eliminación (`Pop`) ocurren exclusivamente en el extremo superior en tiempo constante $O(1)$.
- El fondo de la pila termina naturalmente en `NULL`.

---

### Enunciado:
Considere un **TAD Pila Dinámica** implementado mediante punteros y nodos enlazados simples.  
El puntero `TOPE` apunta al nodo superior de la pila. Cada nodo almacena un carácter (`info`) y un puntero al nodo que se encuentra inmediatamente debajo (`sig`). Cuando la pila está vacía, $\text{TOPE} = \text{NULL}$.

#### Diagrama Inicial:
Inicialmente la pila contiene 2 elementos:
```text
TOPE ──► ┌───┬───┐
         │ K │ •─┼──► ┌───┬───┐
         └───┴───┘    │ C │NULL
                      └───┴───┘
```

#### Secuencia de Operaciones:
- **a)** $\text{Apilar}(\text{'X'})$
- **b)** $\text{Apilar}(\text{'M'})$
- **c)** $\text{Desapilar}()$
- **d)** $\text{Apilar}(\text{'P'})$
- **e)** $\text{Desapilar}()$
- **f)** $\text{Desapilar}()$

#### Consignas de Evaluación:
1. Dibujar el estado de la pila y el puntero `TOPE` en cada operación.
2. Indicar la secuencia exacta de elementos desapilados.
3. Señalar qué condición se produce si se invoca `Desapilar()` cuando $\text{TOPE} == \text{NULL}$.

---

### Resolución Paso a Paso – Nivel 1 (Pila Dinámica)

#### Estado Inicial:
$\text{TOPE} \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$. Cantidad = 2.

#### Paso a: $\text{Apilar}(\text{'X'})$
- **Creación:** $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'X'}$.
- **Reconexión:** $\text{nuevo} \to \text{sig} = \text{TOPE}$; $\text{TOPE} = \text{nuevo}$.
- **Estado:** $\text{TOPE} \to [\text{'X'}] \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$.

#### Paso b: $\text{Apilar}(\text{'M'})$
- **Creación:** $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'M'}$.
- **Reconexión:** $\text{nuevo} \to \text{sig} = \text{TOPE}$; $\text{TOPE} = \text{nuevo}$.
- **Estado:** $\text{TOPE} \to [\text{'M'}] \to [\text{'X'}] \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$.

#### Paso c: $\text{Desapilar}()$
- **Extracción:** $\text{aux} = \text{TOPE}$; valor extraído = $\text{'M'}$.
- **Actualización:** $\text{TOPE} = \text{TOPE} \to \text{sig}$ (apunta a $[\text{'X'}]$).
- **Liberación:** $\text{delete}(\text{aux})$. **Elemento extraído:** $\text{'M'}$.
- **Estado:** $\text{TOPE} \to [\text{'X'}] \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$.

#### Paso d: $\text{Apilar}(\text{'P'})$
- **Creación:** $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'P'}$.
- **Reconexión:** $\text{nuevo} \to \text{sig} = \text{TOPE}$; $\text{TOPE} = \text{nuevo}$.
- **Estado:** $\text{TOPE} \to [\text{'P'}] \to [\text{'X'}] \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$.

#### Paso e: $\text{Desapilar}()$
- Extrae $[\text{'P'}]$. $\text{TOPE}$ pasa a $[\text{'X'}]$.
- $\text{delete}(\text{aux})$. **Elemento extraído:** $\text{'P'}$.
- **Estado:** $\text{TOPE} \to [\text{'X'}] \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$.

#### Paso f: $\text{Desapilar}()$
- Extrae $[\text{'X'}]$. $\text{TOPE}$ pasa a $[\text{'K'}]$.
- $\text{delete}(\text{aux})$. **Elemento extraído:** $\text{'X'}$.
- **Estado final:** $\text{TOPE} \to [\text{'K'}] \to [\text{'C'}] \to \text{NULL}$.

---

### Respuestas Nivel 1:
1. **Estado final:** La pila contiene 2 elementos: $[\text{'K'}]$ en el tope y $[\text{'C'}]$ en la base.
2. **Secuencia de elementos desapilados:** $\text{'M'}$, $\text{'P'}$, $\text{'X'}$.
3. **Condición de subdesborde:** Si $\text{TOPE} == \text{NULL}$, se produce una condición de **UNDERFLOW**, la cual debe ser controlada para evitar desreferenciar un puntero nulo (*Segmentation Fault*).

---
---

# NIVEL 2: TAD COLA DINÁMICA (QUEUE FIFO)

## TAD: Cola Dinámica con Punteros FRENTE y FINAL

### Justificación de Complejidad (Nivel 2):
- Requiere **dos punteros de control** simultáneos (`FRENTE` para salida y `FINAL` para entrada).
- Ambas operaciones son $O(1)$, pero introduce un caso crítico de sincronización: **cuando se desencola el último elemento**, ambos punteros deben quedar en `NULL`.

---

### Enunciado:
Considere un **TAD Cola Dinámica** implementado mediante nodos dinámicos simplemente enlazados. La estructura mantiene dos punteros:
- `FRENTE`: apunta al primer nodo disponible para ser desencolado (disciplina FIFO).
- `FINAL`: apunta al último nodo ingresado (lugar de inserción).

#### Diagrama Inicial:
Inicialmente la cola contiene los elementos `'R'` y `'S'`:
```text
FRENTE                         FINAL
  │                              │
  ▼                              ▼
┌───┬───┐                    ┌───┬───┐
│ R │ •─┼───────────────────►│ S │NULL
└───┴───┘                    └───┴───┘
```

#### Secuencia de Operaciones:
- **a)** $\text{Encolar}(\text{'T'})$
- **b)** $\text{Encolar}(\text{'U'})$
- **c)** $\text{Desencolar}()$
- **d)** $\text{Encolar}(\text{'V'})$
- **e)** $\text{Desencolar}()$
- **f)** $\text{Desencolar}()$

#### Consignas de Evaluación:
1. Mostrar en cada paso los valores apuntados por `FRENTE` y `FINAL`.
2. Explicar el caso especial en `Desencolar()` cuando la cola pasa a tener 0 elementos.
3. Listar los elementos atendidos/eliminados en orden.

---

### Resolución Paso a Paso – Nivel 2 (Cola Dinámica)

#### Estado Inicial:
$\text{FRENTE} \to [\text{'R'}]$, $\text{FINAL} \to [\text{'S'}] \to \text{NULL}$. Cantidad = 2.

#### Paso a: $\text{Encolar}(\text{'T'})$
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'T'}$; $\text{nuevo} \to \text{sig} = \text{NULL}$.
- $\text{FINAL} \to \text{sig} = \text{nuevo}$; $\text{FINAL} = \text{nuevo}$.
- $\text{FRENTE} \to [\text{'R'}] \to [\text{'S'}] \to [\text{'T'}] \to \text{NULL}$ ($\text{FINAL} \to [\text{'T'}]$).

#### Paso b: $\text{Encolar}(\text{'U'})$
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'U'}$; $\text{nuevo} \to \text{sig} = \text{NULL}$.
- $\text{FINAL} \to \text{sig} = \text{nuevo}$; $\text{FINAL} = \text{nuevo}$.
- $\text{FRENTE} \to [\text{'R'}] \to [\text{'S'}] \to [\text{'T'}] \to [\text{'U'}] \to \text{NULL}$ ($\text{FINAL} \to [\text{'U'}]$).

#### Paso c: $\text{Desencolar}()$
- Sale el nodo apuntado por `FRENTE` ($[\text{'R'}]$).
- $\text{aux} = \text{FRENTE}$; $\text{FRENTE} = \text{FRENTE} \to \text{sig}$ (apunta a $[\text{'S'}]$).
- $\text{delete}(\text{aux})$. **Elemento extraído:** $\text{'R'}$.
- $\text{FRENTE} \to [\text{'S'}] \to [\text{'T'}] \to [\text{'U'}] \to \text{NULL}$ ($\text{FINAL} \to [\text{'U'}]$).

#### Paso d: $\text{Encolar}(\text{'V'})$
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'V'}$; $\text{nuevo} \to \text{sig} = \text{NULL}$.
- $\text{FINAL} \to \text{sig} = \text{nuevo}$; $\text{FINAL} = \text{nuevo}$.
- $\text{FRENTE} \to [\text{'S'}] \to [\text{'T'}] \to [\text{'U'}] \to [\text{'V'}] \to \text{NULL}$ ($\text{FINAL} \to [\text{'V'}]$).

#### Paso e: $\text{Desencolar}()$
- Sale $[\text{'S'}]$. $\text{FRENTE}$ avanza a $[\text{'T'}]$.
- $\text{delete}([\text{'S'}])$. **Elemento extraído:** $\text{'S'}$.
- $\text{FRENTE} \to [\text{'T'}] \to [\text{'U'}] \to [\text{'V'}] \to \text{NULL}$ ($\text{FINAL} \to [\text{'V'}]$).

#### Paso f: $\text{Desencolar}()$
- Sale $[\text{'T'}]$. $\text{FRENTE}$ avanza a $[\text{'U'}]$.
- $\text{delete}([\text{'T'}])$. **Elemento extraído:** $\text{'T'}$.
- $\text{FRENTE} \to [\text{'U'}] \to [\text{'V'}] \to \text{NULL}$ ($\text{FINAL} \to [\text{'V'}]$).

---

### Respuestas Nivel 2:
1. **Estado final:** La cola tiene 2 nodos: $[\text{'U'}]$ y $[\text{'V'}]$. $\text{FRENTE} \to [\text{'U'}]$, $\text{FINAL} \to [\text{'V'}]$.
2. **Caso crítico al vaciar:** Cuando se desencola el último nodo (`FRENTE == NULL`), es indispensable asignar también `FINAL = NULL`. Si no se hace, `FINAL` quedaría apuntando a una dirección de memoria liberada (*dangling pointer*), provocando corrupción en futuras inserciones.
3. **Elementos eliminados:** $\text{'R'}$, $\text{'S'}$, $\text{'T'}$.

---
---

# NIVEL 3: LISTA SIMPLEMENTE ENLAZADA CON NODO CABECERA (CENTINELA)

## TAD: Lista con Nodo Centinela (Header / Dummy Node)

### Justificación de Complejidad (Nivel 3):
- Es una **lista enlazada abierta**, pero el uso de un **nodo centinela permanente (`CAB`)** elimina por completo los casos especiales:
  - Nunca se modifica la variable puntero `CAB`.
  - Insertar al principio de los datos es simplemente `insertarDespuesDe(CAB)`.
  - Eliminar el primer dato es `eliminarDespuesDe(CAB)`.

---

### Enunciado:
Considere una lista enlazada ordenada que utiliza un **Nodo Cabecera** (`CAB`). El nodo cabecera no almacena información de usuario y existe permanentemente.  
- `CAB->sig` apunta al primer elemento real de la lista (o a `NULL` si está vacía).
- Eliminar o insertar el primer elemento real **nunca modifica el puntero `CAB`**.

#### Diagrama Inicial:
Inicialmente contiene los datos `'E'` y `'S'`:
```text
CAB (Centinela)
  │
  ▼
┌───┬───┐       ┌───┬───┐       ┌───┬───┐
│ - │ •─┼──────►│ E │ •─┼──────►│ S │NULL
└───┴───┘       └───┴───┘       └───┴───┘
```

#### Secuencia de Operaciones:
- **a)** $\text{Insertar}(\text{'B'})$ *(nuevo primer dato)*
- **b)** $\text{Insertar}(\text{'M'})$
- **c)** $\text{Eliminar después de}(\text{'CAB'})$ *(elimina el primer dato)*
- **d)** $\text{Insertar}(\text{'Z'})$
- **e)** $\text{Eliminar después de}(\text{'M'})$
- **f)** $\text{Eliminar después de}(\text{'E'})$

#### Consignas de Evaluación:
1. Dibujar el estado de los punteros en cada paso.
2. ¿Por qué el nodo cabecera elimina los casos especiales en la inserción y eliminación en C++?
3. Indicar los elementos restantes y los eliminados.

---

### Resolución Paso a Paso – Nivel 3 (Nodo Cabecera)

#### Paso a: $\text{Insertar}(\text{'B'})$
- $\text{'B'} < \text{'E'}$. Debe ubicarse al inicio de los datos.
- Como existe `CAB`, esto equivale a insertar *después de `CAB`*:
  - $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'B'}$.
  - $\text{nuevo} \to \text{sig} = \text{CAB} \to \text{sig}$ (apunta a $[\text{'E'}]$).
  - $\text{CAB} \to \text{sig} = \text{nuevo}$ (apunta a $[\text{'B'}]$).
- `CAB` no cambia de dirección en memoria.
- **Lista:** $\text{CAB} \to [\text{'B'}] \to [\text{'E'}] \to [\text{'S'}] \to \text{NULL}$.

#### Paso b: $\text{Insertar}(\text{'M'})$
- $\text{'E'} < \text{'M'} < \text{'S'}$. Se inserta entre $[\text{'E'}]$ y $[\text{'S'}]$.
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'M'}$.
- $[\text{'E'}] \to \text{sig} = [\text{'M'}]$, $[\text{'M'}] \to \text{sig} = [\text{'S'}]$.
- **Lista:** $\text{CAB} \to [\text{'B'}] \to [\text{'E'}] \to [\text{'M'}] \to [\text{'S'}] \to \text{NULL}$.

#### Paso c: $\text{Eliminar después de}(\text{'CAB'})$
- El nodo después de `CAB` es $[\text{'B'}]$.
- $\text{aux} = \text{CAB} \to \text{sig}$ ($[\text{'B'}]$).
- $\text{CAB} \to \text{sig} = \text{aux} \to \text{sig}$ ($[\text{'E'}]$).
- $\text{delete}(\text{aux})$. **Elemento eliminado:** $\text{'B'}$.
- **Lista:** $\text{CAB} \to [\text{'E'}] \to [\text{'M'}] \to [\text{'S'}] \to \text{NULL}$.

#### Paso d: $\text{Insertar}(\text{'Z'})$
- $\text{'Z'} > \text{'S'}$. Se inserta al final.
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'Z'}$; $\text{nuevo} \to \text{sig} = \text{NULL}$.
- $[\text{'S'}] \to \text{sig} = [\text{'Z'}]$.
- **Lista:** $\text{CAB} \to [\text{'E'}] \to [\text{'M'}] \to [\text{'S'}] \to [\text{'Z'}] \to \text{NULL}$.

#### Paso e: $\text{Eliminar después de}(\text{'M'})$
- El nodo después de $[\text{'M'}]$ es $[\text{'S'}]$.
- $[\text{'M'}] \to \text{sig} = [\text{'Z'}]$.
- $\text{delete}([\text{'S'}])$. **Elemento eliminado:** $\text{'S'}$.
- **Lista:** $\text{CAB} \to [\text{'E'}] \to [\text{'M'}] \to [\text{'Z'}] \to \text{NULL}$.

#### Paso f: $\text{Eliminar después de}(\text{'E'})$
- El nodo después de $[\text{'E'}]$ es $[\text{'M'}]$.
- $[\text{'E'}] \to \text{sig} = [\text{'Z'}]$.
- $\text{delete}([\text{'M'}])$. **Elemento eliminado:** $\text{'M'}$.
- **Lista final:** $\text{CAB} \to [\text{'E'}] \to [\text{'Z'}] \to \text{NULL}$.

---

### Respuestas Nivel 3:
1. **Estado final:** La estructura contiene el nodo cabecera `CAB` y 2 nodos de datos: $[\text{'E'}]$ y $[\text{'Z'}]$.
2. **Ventaja del centinela:** Unifica todos los casos: cualquier inserción o eliminación se convierte en una operación intermedia respecto a un nodo predecesor. En C++, esto evita tener que pasar el puntero cabecera por referencia doble o manejar casos especiales cuando la lista está vacía.
3. **Elementos eliminados:** $\text{'B'}$, $\text{'S'}$, $\text{'M'}$.

---
---

# NIVEL 4: LISTA SIMPLEMENTE ENLAZADA LINEAL ORDENADA (LSO)

## TAD: Lista Simplemente Enlazada con Puntero INICIO y Enlace a NULL

### Justificación de Complejidad (Nivel 4):
- Al **no tener nodo cabecera**, cualquier inserción o eliminación en el primer elemento obliga a **modificar directamente el puntero `INICIO`** (`Nodo* &inicio`).
- Se requiere control riguroso de límites para evitar acceder a `p->sig` cuando `p == NULL`.

---

### Enunciado:
Considere una estructura dinámica del tipo **Lista Simplemente Enlazada (LSE)** ordenada ascendentemente, cuyo acceso se realiza mediante el puntero `INICIO` y el último elemento apunta a `NULL`.  
Inicialmente la lista contiene los elementos `'D'` y `'P'`.

#### Diagrama Inicial:
```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐
│ D │ •─┼──────►│ P │NULL
└───┴───┘       └───┴───┘
```

#### Secuencia de Operaciones:
- **a)** $\text{Insertar}(\text{'M'})$
- **b)** $\text{Insertar}(\text{'B'})$
- **c)** $\text{Insertar}(\text{'Z'})$
- **d)** $\text{Eliminar después de}(\text{'M'})$
- **e)** $\text{Eliminar nodo}(\text{'B'})$ *(eliminación en cabeza)*
- **f)** $\text{Eliminar antes de}(\text{'Z'})$

#### Consignas de Evaluación:
1. Dibujar el estado de la lista y el puntero `INICIO` tras cada operación.
2. Indicar qué nodos fueron eliminados de la memoria y cuántos nodos componen la lista final.
3. Señalar qué condición se debe verificar en C++ para evitar acceder a un puntero nulo al buscar "después de" o "antes de".

---

### Resolución Paso a Paso – Nivel 4 (LSO)

#### Estado Inicial:
$\text{INICIO} \to [\text{'D'}] \to [\text{'P'}] \to \text{NULL}$.

#### Paso a: $\text{Insertar}(\text{'M'})$
- $\text{'D'} < \text{'M'} < \text{'P'}$. Inserción ordenada intermedia.
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'M'}$.
- Se enlaza $[\text{'D'}] \to \text{sig} = [\text{'M'}]$ y $[\text{'M'}] \to \text{sig} = [\text{'P'}]$.
- **Estado:** `INICIO` $\to [\text{'D'}] \to [\text{'M'}] \to [\text{'P'}] \to \text{NULL}$.

#### Paso b: $\text{Insertar}(\text{'B'})$
- $\text{'B'} < \text{'D'}$. Inserción en cabeza (nuevo mínimo).
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'B'}$.
- $\text{nuevo} \to \text{sig} = \text{INICIO}$; $\text{INICIO} = \text{nuevo}$.
- **Estado:** `INICIO` $\to [\text{'B'}] \to [\text{'D'}] \to [\text{'M'}] \to [\text{'P'}] \to \text{NULL}$.

#### Paso c: $\text{Insertar}(\text{'Z'})$
- $\text{'Z'} > \text{'P'}$. Inserción al final.
- $\text{nuevo} = \text{new NodoSimple}$; $\text{nuevo} \to \text{info} = \text{'Z'}$; $\text{nuevo} \to \text{sig} = \text{NULL}$.
- Se recorre hasta el último nodo ($[\text{'P'}]$) y se enlaza: $[\text{'P'}] \to \text{sig} = [\text{'Z'}]$.
- **Estado:** `INICIO` $\to [\text{'B'}] \to [\text{'D'}] \to [\text{'M'}] \to [\text{'P'}] \to [\text{'Z'}] \to \text{NULL}$.

#### Paso d: $\text{Eliminar después de}(\text{'M'})$
- El nodo posterior a $[\text{'M'}]$ es $[\text{'P'}]$.
- $[\text{'M'}] \to \text{sig} = [\text{'P'}] \to \text{sig}$ (apunta a $[\text{'Z'}]$).
- $\text{delete}([\text{'P'}])$. **Elemento eliminado:** $\text{'P'}$.
- **Estado:** `INICIO` $\to [\text{'B'}] \to [\text{'D'}] \to [\text{'M'}] \to [\text{'Z'}] \to \text{NULL}$.

#### Paso e: $\text{Eliminar nodo}(\text{'B'})$ *(en cabeza)*
- $\text{aux} = \text{INICIO}$; $\text{INICIO} = \text{INICIO} \to \text{sig}$ (pasa a $[\text{'D'}]$).
- $\text{delete}(\text{aux})$. **Elemento eliminado:** $\text{'B'}$.
- **Estado:** `INICIO` $\to [\text{'D'}] \to [\text{'M'}] \to [\text{'Z'}] \to \text{NULL}$.

#### Paso f: $\text{Eliminar antes de}(\text{'Z'})$
- El nodo que precede a $[\text{'Z'}]$ es $[\text{'M'}]$.
- El nodo que precede a $[\text{'M'}]$ es $[\text{'D'}]$.
- $[\text{'D'}] \to \text{sig} = [\text{'M'}] \to \text{sig}$ (apunta a $[\text{'Z'}]$).
- $\text{delete}([\text{'M'}])$. **Elemento eliminado:** $\text{'M'}$.
- **Estado final:** `INICIO` $\to [\text{'D'}] \to [\text{'Z'}] \to \text{NULL}$.

---

### Respuestas Nivel 4:
1. **Estado final:** La lista queda con **2 nodos**: $[\text{'D'}]$ y $[\text{'Z'}]$. `INICIO` apunta a $[\text{'D'}]$.
2. **Elementos eliminados:** $\text{'P'}$, $\text{'B'}$ y $\text{'M'}$.
3. **Validación de punteros nulos:** En C++ se debe verificar siempre `if (p != NULL && p->sig != NULL)` antes de intentar acceder a `p->sig->info` para no provocar caídas del programa por acceso a memoria inválida.

---
---

# NIVEL 5: LISTA DOBLEMENTE ENLAZADA LINEAL ORDENADA (LDO)

## TAD: Lista Doblemente Enlazada con Punteros INICIO y FIN

### Justificación de Complejidad (Nivel 5):
- Introduce **dos enlaces por nodo** (`ant` y `sig`) y **dos punteros de control** (`INICIO` y `FIN`).
- Toda inserción o eliminación intermedia requiere actualizar **4 enlaces** en simultáneo.
- **Ventaja algorítmica:** Operaciones como "eliminar antes de $X$" pasan de $O(n)$ a $O(1)$ gracias al puntero `ant`.

---

### Enunciado:
Considere una **Lista Doblemente Enlazada (LDE)** ordenada en forma ascendente. Cada nodo posee tres campos: `ant`, `info` y `sig`. La estructura mantiene dos punteros de acceso directo:
- `INICIO`: apunta al primer nodo de la lista (`INICIO->ant == NULL`).
- `FIN`: apunta al último nodo de la lista (`FIN->sig == NULL`).

#### Diagrama Inicial:
```text
          INICIO                               FIN
            │                                   │
            ▼                                   ▼
        ┌───┬───┬───┐                       ┌───┬───┬───┐
NULL ◄──┼ • │ H │ •─┼──────────────────────►│ • │ T │ • ┼──► NULL
        └───┴───┴───┘◄──────────────────────┼───┴───┴───┘
```

#### Secuencia de Operaciones:
- **a)** $\text{Insertar}(\text{'N'})$
- **b)** $\text{Insertar}(\text{'C'})$
- **c)** $\text{Insertar}(\text{'W'})$
- **d)** $\text{Eliminar antes de}(\text{'N'})$
- **e)** $\text{Eliminar después de}(\text{'N'})$
- **f)** $\text{Eliminar}(\text{'W'})$ *(eliminación en cola)*

#### Consignas de Evaluación:
1. Dibujar el estado de los punteros `INICIO`, `FIN` y los dobles enlaces en cada paso.
2. Explicar por qué la operación "eliminar antes de un nodo $X$" tiene complejidad temporal $O(1)$ en una LDE conociendo el puntero al nodo $X$, a diferencia de una LSE donde es $O(n)$.
3. Indicar el estado final de la lista.

---

### Resolución Paso a Paso – Nivel 5 (LDO)

#### Paso a: $\text{Insertar}(\text{'N'})$
- Orden: $\text{'H'} < \text{'N'} < \text{'T'}$. Inserción intermedia.
- $\text{nuevo} = \text{new NodoDoble}$; $\text{nuevo} \to \text{info} = \text{'N'}$.
- Reconexión:
  - $[\text{'N'}] \to \text{ant} = [\text{'H'}]$; $[\text{'N'}] \to \text{sig} = [\text{'T'}]$.
  - $[\text{'H'}] \to \text{sig} = [\text{'N'}]$.
  - $[\text{'T'}] \to \text{ant} = [\text{'N'}]$.
- `INICIO` $\to [\text{'H'}]$, `FIN` $\to [\text{'T'}]$.

```text
INICIO                                                   FIN
  │                                                       │
  ▼                                                       ▼
┌───┬───┬───┐         ┌───┬───┬───┐         ┌───┬───┬───┐
│NULL H │ •─┼────────►│ • │ N │ •─┼────────►│ • │ T │NULL│
└───┴───┴───┘◄────────┼───┴───┴───┘◄────────┼───┴───┴───┘
```

---

#### Paso b: $\text{Insertar}(\text{'C'})$
- Orden: $\text{'C'} < \text{'H'}$. Inserción en cabeza (nuevo mínimo).
- $\text{nuevo} = \text{new NodoDoble}$; $\text{nuevo} \to \text{info} = \text{'C'}$.
- Reconexión:
  - $[\text{'C'}] \to \text{ant} = \text{NULL}$; $[\text{'C'}] \to \text{sig} = \text{INICIO}$ ($[\text{'H'}]$).
  - $[\text{'H'}] \to \text{ant} = [\text{'C'}]$.
  - $\text{INICIO} = [\text{'C'}]$.
- `FIN` sigue apuntando a $[\text{'T'}]$.

```text
INICIO                                                               FIN
  │                                                                   │
  ▼                                                                   ▼
┌───┬───┬───┐     ┌───┬───┬───┐     ┌───┬───┬───┐     ┌───┬───┬───┐
│NULL C │ •─┼────►│ • │ H │ •─┼────►│ • │ N │ •─┼────►│ • │ T │NULL│
└───┴───┴───┘◄────┼───┴───┴───┘◄────┼───┴───┴───┘◄────┼───┴───┴───┘
```

---

#### Paso c: $\text{Insertar}(\text{'W'})$
- Orden: $\text{'W'} > \text{'T'}$. Inserción en cola (nuevo máximo).
- $\text{nuevo} = \text{new NodoDoble}$; $\text{nuevo} \to \text{info} = \text{'W'}$.
- Reconexión:
  - $[\text{'W'}] \to \text{sig} = \text{NULL}$; $[\text{'W'}] \to \text{ant} = \text{FIN}$ ($[\text{'T'}]$).
  - $[\text{'T'}] \to \text{sig} = [\text{'W'}]$.
  - $\text{FIN} = [\text{'W'}]$.
- `INICIO` sigue en $[\text{'C'}]$.

---

#### Paso d: $\text{Eliminar antes de}(\text{'N'})$
- El nodo antes de $[\text{'N'}]$ es $[\text{'N'}] \to \text{ant}$, que es $[\text{'H'}]$.
- Reconexión directa en $O(1)$:
  - $\text{aux} = [\text{'H'}]$.
  - $[\text{'C'}] \to \text{sig} = [\text{'N'}]$.
  - $[\text{'N'}] \to \text{ant} = [\text{'C'}]$.
  - $\text{delete}(\text{aux})$.
- **Elemento eliminado:** $\text{'H'}$.

---

#### Paso e: $\text{Eliminar después de}(\text{'N'})$
- El nodo posterior a $[\text{'N'}]$ es $[\text{'N'}] \to \text{sig}$, que es $[\text{'T'}]$.
- Reconexión directa en $O(1)$:
  - $\text{aux} = [\text{'T'}]$.
  - $[\text{'N'}] \to \text{sig} = [\text{'W'}]$.
  - $[\text{'W'}] \to \text{ant} = [\text{'N'}]$.
  - $\text{delete}(\text{aux})$.
- **Elemento eliminado:** $\text{'T'}$.

---

#### Paso f: $\text{Eliminar}(\text{'W'})$ *(eliminación en cola)*
- Como $[\text{'W'}]$ es el nodo apuntado por `FIN`:
  - $\text{aux} = \text{FIN}$.
  - $\text{FIN} = \text{FIN} \to \text{ant}$ (pasa a $[\text{'N'}]$).
  - $\text{FIN} \to \text{sig} = \text{NULL}$.
  - $\text{delete}(\text{aux})$.
- **Elemento eliminado:** $\text{'W'}$.

```text
INICIO                   FIN
  │                       │
  ▼                       ▼
┌───┬───┬───┐       ┌───┬───┬───┐
│ Ø │ C │ •─┼──────►│ • │ N │ Ø │
└───┴───┴───┘◄──────┼───┴───┴───┘
```

---

### Respuestas Nivel 5:
1. **Estado final:** Quedan 2 nodos: $[\text{'C'}]$ y $[\text{'N'}]$. `INICIO` apunta a $[\text{'C'}]$, `FIN` apunta a $[\text{'N'}]$.
2. **Justificación de complejidad:** En una LDE, dado un puntero `p` al nodo $X$, el predecesor es accesible directamente mediante `p->ant` en tiempo constante $O(1)$. En una LSE, no existe enlace hacia atrás, por lo que obligatoriamente se debe recorrer la lista desde `INICIO` con un puntero auxiliar hasta encontrar el nodo cuyo `sig == p`, lo que toma tiempo lineal $O(n)$.
3. **Elementos eliminados:** $\text{'H'}$, $\text{'T'}$ y $\text{'W'}$.

---
---

# NIVEL 6: LISTA CIRCULAR SIMPLEMENTE ENLAZADA (EJERCICIO 3 ORIGINAL)

## TAD: Lista Circular Simple con Puntero INICIO (Recuperatorio 1° Parcial)

### Justificación de Complejidad (Nivel 6):
- **Estructura en anillo cerrado:** No existe ningún puntero a `NULL`. El último nodo apunta de regreso a `INICIO`.
- **Riesgo crítico de examen:** Al insertar o eliminar el nodo apuntado por `INICIO`, es **estrictamente necesario viajar hasta el último nodo** para reconectar su enlace `sig` al nuevo inicio. Si solo se actualiza `INICIO = nuevo`, el último nodo sigue apuntando al nodo antiguo y el nuevo nodo queda fuera del ciclo.

---

### Enunciado del Examen (Recuperatorio 1° Parcial):
Dibuje los distintos estados de una estructura tipo **LISTA CIRCULAR LC**, si se llevan a cabo las siguientes operaciones. Muestre cómo va quedando la estructura y el puntero **INICIO** a la misma.  
Considere que la lista está inicialmente en el siguiente estado. **La información se ordena ascendentemente.** 

#### Estado Inicial:
```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐
│ G │ •─┼──────►│ S │ •─┼──┐
└───┴───┘       └───┴───┘  │
  ▲                        │
  └────────────────────────┘
```
- $\text{INICIO} \to [\text{'G'}]$.
- $[\text{'G'}] \to \text{sig} = [\text{'S'}]$.
- $[\text{'S'}] \to \text{sig} = [\text{'G'}]$.

#### Secuencia de Operaciones:
- **a)** $\text{Insertar}(\text{'Q'})$
- **b)** $\text{Insertar}(\text{'A'})$
- **c)** $\text{Eliminar después de}(\text{'Q'})$
- **d)** $\text{Insertar}(\text{'J'})$
- **e)** $\text{Eliminar antes de}(\text{'G'})$
- **f)** $\text{Eliminar después de}(\text{'Q'})$

#### Preguntas de Examen:
- **i.** ¿En qué estado quedó LC? ¿A quién apunta INICIO?
- **ii.** ¿Qué elementos fueron eliminados de LC?

---

### Resolución Paso a Paso – Nivel 6 (Ejercicio 3 Original)

#### Paso a: $\text{Insertar}(\text{'Q'})$
- **Análisis de posición:** La lista debe mantenerse ordenada ascendentemente: $\text{'A'} \dots \text{'G'} < \text{'Q'} < \text{'S'}$.
- El valor $\text{'Q'}$ se ubica estrictamente entre $\text{'G'}$ y $\text{'S'}$.
- **Creación y asignación del nodo:**
  - $\text{nuevo} = \text{new NodoSimple}$
  - $\text{nuevo} \to \text{info} = \text{'Q'}$
- **Reconexión de punteros:**
  - $\text{nuevo} \to \text{sig} = [\text{'G'}] \to \text{sig}$ (apunta a $[\text{'S'}]$).
  - $[\text{'G'}] \to \text{sig} = \text{nuevo}$ (ahora $[\text{'G'}]$ apunta a $[\text{'Q'}]$).
- $\text{INICIO}$ no cambia, sigue apuntando a $[\text{'G'}]$.

```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐       ┌───┬───┐
│ G │ •─┼──────►│ Q │ •─┼──────►│ S │ •─┼──┐
└───┴───┘       └───┴───┘       └───┴───┘  │
  ▲                                        │
  └────────────────────────────────────────┘
```

---

#### Paso b: $\text{Insertar}(\text{'A'})$
- **Análisis de posición:** $\text{'A'} < \text{'G'}$. $\text{'A'}$ es menor que el elemento actualmente apuntado por $\text{INICIO}$.
- Por lo tanto, $\text{'A'}$ se convierte en el **nuevo primer elemento** de la lista.
- **Creación y asignación del nodo:**
  - $\text{nuevo} = \text{new NodoSimple}$
  - $\text{nuevo} \to \text{info} = \text{'A'}$
- **Caso especial en Lista Circular:** 
  - Para insertar antes del primer nodo, es indispensable que el **último nodo** de la lista (que actualmente es $[\text{'S'}]$) actualice su enlace $\text{sig}$ para apuntar al nuevo primer nodo ($[\text{'A'}]$).
  - $\text{nuevo} \to \text{sig} = \text{INICIO}$ (apunta a $[\text{'G'}]$).
  - $[\text{'S'}] \to \text{sig} = \text{nuevo}$ (el último apunta a $[\text{'A'}]$).
  - $\text{INICIO} = \text{nuevo}$ (se actualiza el puntero de cabecera a $[\text{'A'}]$).

```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐       ┌───┬───┐       ┌───┬───┐
│ A │ •─┼──────►│ G │ •─┼──────►│ Q │ •─┼──────►│ S │ •─┼──┐
└───┴───┘       └───┴───┘       └───┴───┘       └───┴───┘  │
  ▲                                                        │
  └────────────────────────────────────────────────────────┘
```

---

#### Paso c: $\text{Eliminar después de}(\text{'Q'})$
- **Búsqueda del nodo referencia:** Se ubica el nodo que contiene el valor $\text{'Q'}$.
- **Identificación del nodo a eliminar:** El nodo que está inmediatamente después de $[\text{'Q'}]$ es $[\text{'Q'}] \to \text{sig}$, que corresponde al nodo con valor $\text{'S'}$.
- **Reconexión:**
  - $\text{auxElim} = [\text{'Q'}] \to \text{sig}$ ($[\text{'S'}]$).
  - $[\text{'Q'}] \to \text{sig} = \text{auxElim} \to \text{sig}$ ($[\text{'Q'}]$ ahora apunta a $[\text{'A'}]$).
  - Como el nodo eliminado era $[\text{'S'}]$ (el último), ahora $[\text{'Q'}]$ pasa a ser el último nodo de la lista circular.
  - Se libera la memoria: $\text{delete}(\text{auxElim})$.
- **Elemento eliminado:** $\text{'S'}$.
- $\text{INICIO}$ no cambia, sigue apuntando a $[\text{'A'}]$.

```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐       ┌───┬───┐
│ A │ •─┼──────►│ G │ •─┼──────►│ Q │ •─┼──┐
└───┴───┘       └───┴───┘       └───┴───┘  │
  ▲                                        │
  └────────────────────────────────────────┘
```

---

#### Paso d: $\text{Insertar}(\text{'J'})$
- **Análisis de posición:** $\text{'A'} < \text{'G'} < \text{'J'} < \text{'Q'}$.
- El valor $\text{'J'}$ se inserta ordenadamente entre $[\text{'G'}]$ y $[\text{'Q'}]$.
- **Creación y asignación del nodo:**
  - $\text{nuevo} = \text{new NodoSimple}$
  - $\text{nuevo} \to \text{info} = \text{'J'}$
- **Reconexión:**
  - $\text{nuevo} \to \text{sig} = [\text{'G'}] \to \text{sig}$ (apunta a $[\text{'Q'}]$).
  - $[\text{'G'}] \to \text{sig} = \text{nuevo}$ (ahora $[\text{'G'}]$ apunta a $[\text{'J'}]$).
- $\text{INICIO}$ sigue apuntando a $[\text{'A'}]$.

```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐       ┌───┬───┐       ┌───┬───┐
│ A │ •─┼──────►│ G │ •─┼──────►│ J │ •─┼──────►│ Q │ •─┼──┐
└───┴───┘       └───┴───┘       └───┴───┘       └───┴───┘  │
  ▲                                                        │
  └────────────────────────────────────────────────────────┘
```

---

#### Paso e: $\text{Eliminar antes de}(\text{'G'})$
- **Búsqueda del nodo referencia:** Se ubica el nodo que contiene el valor $\text{'G'}$.
- **Identificación del nodo a eliminar:** En la lista circular, el nodo que precede a $[\text{'G'}]$ es $[\text{'A'}]$.
  - Nótese que $[\text{'A'}]$ es el nodo apuntado por $\text{INICIO}$.
  - El nodo que precede a $[\text{'A'}]$ en el circuito cerrado es $[\text{'Q'}]$ (el último nodo).
- **Reconexión y actualización:**
  - $\text{auxElim} = [\text{'A'}]$.
  - $[\text{'Q'}] \to \text{sig} = [\text{'A'}] \to \text{sig}$ ($[\text{'Q'}]$ pasa a apuntar a $[\text{'G'}]$).
  - Al ser eliminado el nodo cabecera, se actualiza el puntero de acceso: $\text{INICIO} = [\text{'G'}]$.
  - Se libera memoria: $\text{delete}(\text{auxElim})$.
- **Elemento eliminado:** $\text{'A'}$.

```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐       ┌───┬───┐
│ G │ •─┼──────►│ J │ •─┼──────►│ Q │ •─┼──┐
└───┴───┘       └───┴───┘       └───┴───┘  │
  ▲                                        │
  └────────────────────────────────────────┘
```

---

#### Paso f: $\text{Eliminar después de}(\text{'Q'})$
- **Búsqueda del nodo referencia:** Se ubica el nodo que contiene el valor $\text{'Q'}$.
- **Identificación del nodo a eliminar:** En la lista actual, $[\text{'Q'}] \to \text{sig}$ apunta a $[\text{'G'}]$.
  - Nótese que $[\text{'G'}]$ es actualmente el nodo apuntado por $\text{INICIO}$.
- **Reconexión y actualización:**
  - $\text{auxElim} = [\text{'Q'}] \to \text{sig}$ ($[\text{'G'}]$).
  - $[\text{'Q'}] \to \text{sig} = \text{auxElim} \to \text{sig}$ ($[\text{'Q'}]$ pasa a apuntar a $[\text{'J'}]$).
  - Al ser eliminado el nodo al que apuntaba $\text{INICIO}$, este se actualiza: $\text{INICIO} = [\text{'J'}]$.
  - Se libera memoria: $\text{delete}(\text{auxElim})$.
- **Elemento eliminado:** $\text{'G'}$.

```text
INICIO
  │
  ▼
┌───┬───┐       ┌───┬───┐
│ J │ •─┼──────►│ Q │ •─┼──┐
└───┴───┘       └───┴───┘  │
  ▲                        │
  └────────────────────────┘
```

---

### Respuestas a las Preguntas de Examen:

#### i. ¿En qué estado quedó LC? ¿A quién apunta INICIO?
- La lista circular quedó con **2 nodos**: $[\text{'J'}]$ y $[\text{'Q'}]$.
- El enlace de $[\text{'J'}]$ apunta a $[\text{'Q'}]$, y el enlace de $[\text{'Q'}]$ apunta nuevamente a $[\text{'J'}]$.
- El puntero **$\text{INICIO}$ apunta al nodo con el carácter $\text{'J'}$**.

#### ii. ¿Qué elementos fueron eliminados de LC?
Fueron eliminados **3 elementos**, en el siguiente orden cronológico:
1. En el paso c: **$\text{'S'}$**
2. En el paso e: **$\text{'A'}$**
3. En el paso f: **$\text{'G'}$**

---
---

# NIVEL 7: LISTA CIRCULAR DOBLEMENTE ENLAZADA ORDENADA (LCDE)

## TAD: Lista Circular Doblemente Enlazada con Puntero INICIO

### Justificación de Complejidad (Nivel 7):
- Es la **estructura dinámica lineal de máxima complejidad**.
- Cada nodo posee dos enlaces (`ant` y `sig`), y ambos forman un **anillo cerrado**:
  - `INICIO->ant` apunta directamente al último nodo.
  - `ULTIMO->sig` apunta directamente a `INICIO`.
- Cualquier inserción o eliminación requiere reconectar cuidadosamente **múltiples punteros bidireccionales** sin perder las referencias cíclicas.

---

### Enunciado:
Considere una **Lista Circular Doblemente Enlazada (LCDE)** ordenada ascendentemente con puntero de acceso `INICIO`. En esta estructura:
- `INICIO->ant` apunta al último nodo de la lista.
- `ULTIMO->sig` apunta a `INICIO`.
- No existen punteros nulos (`NULL`).

#### Diagrama Inicial:
Inicialmente contiene los nodos `'F'` y `'R'`:

```text
          INICIO
            │
            ▼
        ┌───┬───┬───┐             ┌───┬───┬───┐
  ┌────►│ • │ F │ •─┼────────────►│ • │ R │ •─┼────┐
  │ ┌───┼───┴───┴───┘◄────────────┼───┴───┴───┤◄─┐ │
  │ │                                            │ │
  │ └────────────────────────────────────────────┘ │
  └────────────────────────────────────────────────┘
```

#### Secuencia de Operaciones:
- **a)** $\text{Insertar}(\text{'L'})$
- **b)** $\text{Insertar}(\text{'B'})$ *(nuevo mínimo)*
- **c)** $\text{Eliminar antes de}(\text{'L'})$
- **d)** $\text{Insertar}(\text{'Z'})$ *(nuevo máximo)*
- **e)** $\text{Eliminar después de}(\text{'Z'})$
- **f)** $\text{Eliminar}(\text{'L'})$

#### Consignas de Evaluación:
1. Dibujar paso a paso las reconexiones de los enlaces `ant` y `sig`.
2. Indicar a quién apunta `INICIO` y a quién apunta `INICIO->ant` al finalizar.
3. Especificar la lista de elementos eliminados.

---

### Resolución Paso a Paso – Nivel 7 (LCDE)

#### Paso a: $\text{Insertar}(\text{'L'})$
- $\text{'F'} < \text{'L'} < \text{'R'}$. Inserción ordenada intermedia.
- $\text{nuevo} = \text{new NodoDoble}$; $\text{nuevo} \to \text{info} = \text{'L'}$.
- Reconexión:
  - $[\text{'L'}] \to \text{ant} = [\text{'F'}]$; $[\text{'L'}] \to \text{sig} = [\text{'R'}]$.
  - $[\text{'F'}] \to \text{sig} = [\text{'L'}]$.
  - $[\text{'R'}] \to \text{ant} = [\text{'L'}]$.
- Anillo circular: $[\text{'F'}] \rightleftharpoons [\text{'L'}] \rightleftharpoons [\text{'R'}] \rightleftharpoons [\text{'F'}]$.
- `INICIO` $\to [\text{'F'}]$.

---

#### Paso b: $\text{Insertar}(\text{'B'})$ *(nuevo menor)*
- $\text{'B'} < \text{'F'}$. Se inserta como nuevo nodo cabecera.
- El último nodo actual es $\text{INICIO} \to \text{ant}$, es decir $[\text{'R'}]$.
- $\text{nuevo} = \text{new NodoDoble}$; $\text{nuevo} \to \text{info} = \text{'B'}$.
- Reconexión:
  - $[\text{'B'}] \to \text{sig} = \text{INICIO}$ ($[\text{'F'}]$).
  - $[\text{'B'}] \to \text{ant} = [\text{'R'}]$.
  - $[\text{'F'}] \to \text{ant} = [\text{'B'}]$.
  - $[\text{'R'}] \to \text{sig} = [\text{'B'}]$.
  - $\text{INICIO} = [\text{'B'}]$.
- Anillo circular: $[\text{'B'}] \rightleftharpoons [\text{'F'}] \rightleftharpoons [\text{'L'}] \rightleftharpoons [\text{'R'}] \rightleftharpoons [\text{'B'}]$.

---

#### Paso c: $\text{Eliminar antes de}(\text{'L'})$
- El nodo antes de $[\text{'L'}]$ es $[\text{'L'}] \to \text{ant}$, que es $[\text{'F'}]$.
- Reconexión directa en $O(1)$:
  - $\text{aux} = [\text{'F'}]$.
  - El predecesor de $[\text{'F'}]$ es $[\text{'B'}]$.
  - $[\text{'B'}] \to \text{sig} = [\text{'L'}]$.
  - $[\text{'L'}] \to \text{ant} = [\text{'B'}]$.
  - $\text{delete}(\text{aux})$.
- **Elemento eliminado:** $\text{'F'}$.
- `INICIO` sigue en $[\text{'B'}]$.

---

#### Paso d: $\text{Insertar}(\text{'Z'})$ *(nuevo mayor)*
- $\text{'Z'} > \text{'R'}$. Se inserta como nuevo último nodo.
- En una LCDE, el nuevo último nodo se ubica entre el anterior último ($[\text{'R'}]$) y el primer nodo ($\text{INICIO} = [\text{'B'}]$).
- $\text{nuevo} = \text{new NodoDoble}$; $\text{nuevo} \to \text{info} = \text{'Z'}$.
- Reconexión:
  - $[\text{'Z'}] \to \text{sig} = [\text{'B'}]$.
  - $[\text{'Z'}] \to \text{ant} = [\text{'R'}]$.
  - $[\text{'R'}] \to \text{sig} = [\text{'Z'}]$.
  - $[\text{'B'}] \to \text{ant} = [\text{'Z'}]$.
- `INICIO` sigue en $[\text{'B'}]$.
- Anillo: $[\text{'B'}] \rightleftharpoons [\text{'L'}] \rightleftharpoons [\text{'R'}] \rightleftharpoons [\text{'Z'}] \rightleftharpoons [\text{'B'}]$.

---

#### Paso e: $\text{Eliminar después de}(\text{'Z'})$
- El nodo después de $[\text{'Z'}]$ es $[\text{'Z'}] \to \text{sig}$, que es $[\text{'B'}]$ ($\text{INICIO}$).
- Reconexión y actualización de cabeza:
  - $\text{aux} = [\text{'B'}]$.
  - $[\text{'Z'}] \to \text{sig} = [\text{'L'}]$.
  - $[\text{'L'}] \to \text{ant} = [\text{'Z'}]$.
  - $\text{INICIO} = [\text{'L'}]$.
  - $\text{delete}(\text{aux})$.
- **Elemento eliminado:** $\text{'B'}$.
- Anillo: $[\text{'L'}] \rightleftharpoons [\text{'R'}] \rightleftharpoons [\text{'Z'}] \rightleftharpoons [\text{'L'}]$.

---

#### Paso f: $\text{Eliminar}(\text{'L'})$
- Se elimina el nodo al que apunta $\text{INICIO}$ ($[\text{'L'}]$).
- Reconexión:
  - $\text{aux} = [\text{'L'}]$.
  - El predecesor de $[\text{'L'}]$ es $[\text{'Z'}]$ y su sucesor es $[\text{'R'}]$.
  - $[\text{'Z'}] \to \text{sig} = [\text{'R'}]$.
  - $[\text{'R'}] \to \text{ant} = [\text{'Z'}]$.
  - $\text{INICIO} = [\text{'R'}]$.
  - $\text{delete}(\text{aux})$.
- **Elemento eliminado:** $\text{'L'}$.
- Anillo final: $[\text{'R'}] \rightleftharpoons [\text{'Z'}] \rightleftharpoons [\text{'R'}]$.

---

### Respuestas Nivel 7:
1. **Estado final:** La estructura contiene 2 nodos: $[\text{'R'}]$ y $[\text{'Z'}]$.
2. `INICIO` apunta a $[\text{'R'}]$.
3. `INICIO->ant` apunta a $[\text{'Z'}]$.
4. **Elementos eliminados:** $\text{'F'}$, $\text{'B'}$ y $\text{'L'}$.

---
---

# CUADRO COMPARATIVO DE TADS DINÁMICOS Y OPERACIONES CRÍTICAS

| Nivel | TAD Dinámico | Puntero(s) de Acceso | Enlaces por Nodo | ¿Tiene NULL? | Inserción en Extremos | Inserción Ordenada | Eliminar Siguiente | Eliminar Anterior |
| :---: | :--- | :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| **1** | **Pila Dinámica** | `TOPE` | 1 (`sig`) | Sí | $O(1)$ (Tope) | N/A | N/A | N/A |
| **2** | **Cola Dinámica** | `FRENTE`, `FINAL` | 1 (`sig`) | Sí | $O(1)$ (Final) | N/A | N/A | N/A |
| **3** | **Lista con Centinela** | `CAB` | 1 (`sig`) | Sí | $O(1)$ (Inicio) | $O(n)$ | $O(1)$ | $O(n)$ |
| **4** | **Lista Simple (LSE)** | `INICIO` | 1 (`sig`) | Sí | $O(1)$ (Inicio) / $O(n)$ (Fin) | $O(n)$ | $O(1)$ | $O(n)$ (buscar prev) |
| **5** | **Lista Doble (LDE)** | `INICIO`, `FIN` | 2 (`ant`, `sig`) | Sí | $O(1)$ (Inicio y Fin) | $O(n)$ | $O(1)$ | $O(1)$ (`p->ant`) |
| **6** | **Lista Circular Simple** | `INICIO` | 1 (`sig`) | No | $O(n)$ (recorrer a fin) | $O(n)$ | $O(1)$ | $O(n)$ (dar la vuelta) |
| **7** | **Lista Circular Doble** | `INICIO` | 2 (`ant`, `sig`) | No | $O(1)$ (`INICIO->ant`) | $O(n)$ | $O(1)$ | $O(1)$ (`p->ant`) |

---
---

# IMPLEMENTACIONES DE ALGORITMOS CLAVE EN C++

A continuación se presentan las implementaciones estándar en **C++** de las operaciones evaluadas en el Ejercicio 3, requeridas en la instancia práctica y coloquio oral.

### 1. Definición de Nodos
```cpp
// Nodo Simplemente Enlazado (LSE / LCS / Pila / Cola)
struct NodoSimple {
    char info;
    NodoSimple* sig;
};

// Nodo Doblemente Enlazado (LDE / LCDE)
struct NodoDoble {
    char info;
    NodoDoble* ant;
    NodoDoble* sig;
};
```

---

### 2. Inserción Ordenada en Lista Circular Simplemente Enlazada (Ejercicio 3 Original)
```cpp
void insertarOrdenadoCircular(NodoSimple* &inicio, char valor) {
    NodoSimple* nuevo = new NodoSimple;
    nuevo->info = valor;

    // Caso 1: Lista vacía
    if (inicio == nullptr) {
        nuevo->sig = nuevo;
        inicio = nuevo;
        return;
    }

    // Caso 2: El nuevo valor es menor que el primer elemento (nuevo inicio)
    if (valor < inicio->info) {
        // Buscar el último nodo para actualizar su enlace circular
        NodoSimple* act = inicio;
        while (act->sig != inicio) {
            act = act->sig;
        }
        nuevo->sig = inicio;
        act->sig = nuevo;
        inicio = nuevo; // Se actualiza el puntero inicio
        return;
    }

    // Caso 3: Inserción intermedia o al final
    NodoSimple* ant = inicio;
    NodoSimple* act = inicio->sig;
    while (act != inicio && act->info < valor) {
        ant = act;
        act = act->sig;
    }
    nuevo->sig = act;
    ant->sig = nuevo;
}
```

---

### 3. Eliminar Después de un Nodo en Lista Circular Simple
```cpp
void eliminarDespuesDe(NodoSimple* &inicio, char valorRef) {
    if (inicio == nullptr) return;

    // Buscar el nodo con valorRef
    NodoSimple* ref = inicio;
    do {
        if (ref->info == valorRef) break;
        ref = ref->sig;
    } while (ref != inicio);

    if (ref->info != valorRef) return; // No encontrado

    NodoSimple* aEliminar = ref->sig;

    // Caso de un solo nodo en la lista
    if (aEliminar == ref) {
        delete aEliminar;
        inicio = nullptr;
        return;
    }

    // Si el nodo a eliminar es el apuntado por INICIO, actualizar INICIO
    if (aEliminar == inicio) {
        inicio = aEliminar->sig;
    }

    ref->sig = aEliminar->sig;
    delete aEliminar;
}
```

---

### 4. Eliminar Antes de un Nodo en Lista Circular Simple
```cpp
void eliminarAntesDe(NodoSimple* &inicio, char valorRef) {
    if (inicio == nullptr || inicio->sig == inicio) return;

    // Buscamos el nodo de referencia
    NodoSimple* ref = inicio;
    do {
        if (ref->info == valorRef) break;
        ref = ref->sig;
    } while (ref != inicio);

    if (ref->info != valorRef) return;

    // Recorremos el ciclo para ubicar el nodo a eliminar y su predecesor
    NodoSimple* p = inicio;
    while (p->sig->sig != ref) {
        p = p->sig;
    }
    NodoSimple* aEliminar = p->sig;

    // Si el nodo a eliminar es el propio INICIO
    if (aEliminar == inicio) {
        inicio = ref; // El nuevo inicio pasa a ser ref
    }

    p->sig = ref;
    delete aEliminar;
}
```

---

### 5. Inserción Ordenada en Lista Doblemente Enlazada (Variante LDO)
```cpp
void insertarOrdenadoDoble(NodoDoble* &inicio, NodoDoble* &fin, char valor) {
    NodoDoble* nuevo = new NodoDoble{valor, nullptr, nullptr};

    // Caso 1: Lista vacía
    if (inicio == nullptr) {
        inicio = fin = nuevo;
        return;
    }

    // Caso 2: Inserción al inicio (nuevo mínimo)
    if (valor <= inicio->info) {
        nuevo->sig = inicio;
        inicio->ant = nuevo;
        inicio = nuevo;
        return;
    }

    // Caso 3: Inserción al final (nuevo máximo)
    if (valor >= fin->info) {
        nuevo->ant = fin;
        fin->sig = nuevo;
        fin = nuevo;
        return;
    }

    // Caso 4: Inserción intermedia
    NodoDoble* act = inicio;
    while (act != nullptr && act->info < valor) {
        act = act->sig;
    }
    nuevo->sig = act;
    nuevo->ant = act->ant;
    act->ant->sig = nuevo;
    act->ant = nuevo;
}
```

---
*Documento elaborado para el banco de exámenes de la Cátedra de Estructura de Datos - UCSE DASS.*
