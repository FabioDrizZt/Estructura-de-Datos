# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**  
**Cátedra de Estructura de Datos**  
**Banco de Ejercicios Prácticos de Examen (Modelo Ejercicio 3)**  
**Temas: Pila de Pilas y Cola de Prioridades**

---

> ### Contexto y Metodología:
> Los siguientes 4 ejercicios han sido diseñados con el mismo formato, rigor conceptual y porcentaje de evaluación **(10%)** que los ejercicios prácticos de seguimiento (Ejercicio 3) de los exámenes libres y flotantes.
> En cada ejercicio se presenta el enunciado formal con sus reglas de operación, el diagrama inicial de memoria/punteros, la secuencia de pasos a ejecutar, y a continuación su **resolución paso a paso completa** con el estado de los punteros y celdas en cada transición, señalando los casos de **Overflow** (desborde) y **Underflow** (subdesborde).

---

## ÍNDICE DE EJERCICIOS

1. [Ejercicio 1: Pila de Pilas – Modelo Set-of-Stacks (Capacidad Acotada y Creación Dinámica de Sub-Pilas)](#ejercicio-1-pila-de-pilas--modelo-set-of-stacks)
2. [Ejercicio 2: Pila de Pilas – Modelo Jerárquico con Validación de Tipos y Paridad](#ejercicio-2-pila-de-pilas--modelo-jerárquico-con-validación-de-tipos-y-paridad)
3. [Ejercicio 3: Cola de Prioridades – Implementación Multinivel (Colas Estáticas Independientes)](#ejercicio-3-cola-de-prioridades--implementación-multinivel)
4. [Ejercicio 4: Cola de Prioridades – Arreglo Secuencial Ordenado con Desplazamiento y Estabilidad FIFO](#ejercicio-4-cola-de-prioridades--arreglo-secuencial-ordenado)

---
---

# SECCIÓN I: PILA DE PILAS

---

## Ejercicio 1: Pila de Pilas – Modelo Set-of-Stacks

### Enunciado: (10%)
Considere una estructura de **Pila de Pilas** (*Set of Stacks*) implementada para optimizar el almacenamiento por bloques acotados.  
La estructura consta de una **Pila Principal** con capacidad máxima para almacenar hasta **$M = 3$ sub-pilas** ($\text{Pila}_1, \text{Pila}_2, \text{Pila}_3$). A su vez, cada sub-pila individual posee una capacidad física máxima fija de **$K = 3$ elementos** numéricos (indexados de 1 a 3).

El puntero $\text{TopePrincipal}$ indica la cantidad de sub-pilas activas ($0 \le \text{TopePrincipal} \le 3$, inicialmente $0$).  
Cada sub-pila activa $i$ ($1 \le i \le 3$) dispone de su propio puntero $\text{Tope}_i$ ($0 \le \text{Tope}_i \le 3$, inicialmente $0$).

#### Reglas de Operación:
1. **`APILAR(x)`**:
   - Inserta el elemento $x$ en la sub-pila ubicada en el tope de la Pila Principal ($\text{Pila}_{\text{TopePrincipal}}$).
   - Si no existe ninguna sub-pila activa ($\text{TopePrincipal} = 0$), se crea automáticamente la $\text{Pila}_1$ ($\text{TopePrincipal} \leftarrow 1$) y se apila $x$ en ella ($\text{Tope}_1 \leftarrow 1$).
   - Si la sub-pila actual del tope ya alcanzó su capacidad máxima ($\text{Tope}_{\text{TopePrincipal}} = 3$):
     - Si $\text{TopePrincipal} < 3$, se crea automáticamente una nueva sub-pila ($\text{TopePrincipal} \leftarrow \text{TopePrincipal} + 1$) y se apila el nuevo elemento como primer ítem de la nueva sub-pila ($\text{Tope}_{\text{TopePrincipal}} \leftarrow 1$).
     - Si $\text{TopePrincipal} = 3$, se produce una condición de **OVERFLOW GENERAL** (capacidad total saturada al 100%: 9 elementos almacenados). La inserción se rechaza y la estructura no se modifica.
2. **`DESAPILAR()`**:
   - Extrae el elemento del tope de la sub-pila activa ($\text{Pila}_{\text{TopePrincipal}}$).
   - Si $\text{TopePrincipal} = 0$, se produce una condición de **UNDERFLOW GENERAL** (la estructura está vacía; no hay datos ni sub-pilas).
   - Si tras extraer el elemento la sub-pila activa queda sin elementos ($\text{Tope}_{\text{TopePrincipal}} = 0$), dicha sub-pila se elimina/desactiva automáticamente de la Pila Principal, decrementando el puntero principal ($\text{TopePrincipal} \leftarrow \text{TopePrincipal} - 1$).

#### Diagrama Inicial:
```text
TopePrincipal = 0 (Sin sub-pilas creadas)

[Pila 3] (Inactiva) -> | 1: - | 2: - | 3: - |  (Tope3 = 0)
[Pila 2] (Inactiva) -> | 1: - | 2: - | 3: - |  (Tope2 = 0)
[Pila 1] (Inactiva) -> | 1: - | 2: - | 3: - |  (Tope1 = 0)
```

#### Secuencia de Operaciones:
- **a.** `APILAR(10)`, `APILAR(20)`, `APILAR(30)`
- **b.** `APILAR(40)`
- **c.** `APILAR(50)`, `APILAR(60)`
- **d.** `APILAR(70)`
- **e.** `APILAR(80)`, `APILAR(90)`
- **f.** Intentar `APILAR(99)`
- **g.** `DESAPILAR()`, `DESAPILAR()`, `DESAPILAR()`
- **h.** `DESAPILAR()`

#### Consignas de Evaluación:
1. Indicar el estado paso a paso del arreglo bidimensional o conjunto de bloques y los valores de todos los punteros ($\text{TopePrincipal}$ y $\text{Tope}_i$) al finalizar cada inciso.
2. Especificar si se produjeron errores de **Overflow** o **Underflow**, indicando en qué paso ocurrieron y su justificación conceptual.
3. Informar el estado final: cuántas sub-pilas activas quedaron, cuántos elementos totales contiene la estructura y los valores finales de los topes.

---

### Resolución y Guía de Corrección – Ejercicio 1

#### Traza Paso a Paso:

* **Estado Inicial:**  
  $\text{TopePrincipal} = 0$. Ninguna sub-pila activa. Total elementos: $0$.

* **Paso a:** `APILAR(10)`, `APILAR(20)`, `APILAR(30)`  
  - Al apilar `10`: $\text{TopePrincipal} = 0 \implies$ se activa $\text{Pila}_1$ ($\text{TopePrincipal} = 1$). Se almacena `10` en pos. 1 ($\text{Tope}_1 = 1$).
  - Al apilar `20`: Se inserta en $\text{Pila}_1$, pos. 2 ($\text{Tope}_1 = 2$).
  - Al apilar `30`: Se inserta en $\text{Pila}_1$, pos. 3 ($\text{Tope}_1 = 3$). $\text{Pila}_1$ queda llena.  
  $$\text{TopePrincipal} = 1 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (\text{Tope}_1 = 3)$$

* **Paso b:** `APILAR(40)`  
  - $\text{Pila}_1$ está llena ($\text{Tope}_1 = 3$) y $\text{TopePrincipal} = 1 < 3$.  
  - Se crea y activa $\text{Pila}_2$ ($\text{TopePrincipal} = 2$). Se almacena `40` en pos. 1 de $\text{Pila}_2$ ($\text{Tope}_2 = 1$).  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (\text{Tope}_1 = 3), \ \text{Pila}_2: [40, -, -] \ (\text{Tope}_2 = 1)$$

* **Paso c:** `APILAR(50)`, `APILAR(60)`  
  - Se apila `50` en pos. 2 de $\text{Pila}_2$ ($\text{Tope}_2 = 2$).
  - Se apila `60` en pos. 3 de $\text{Pila}_2$ ($\text{Tope}_2 = 3$). $\text{Pila}_2$ queda llena.  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (\text{Tope}_1 = 3), \ \text{Pila}_2: [40, 50, 60] \ (\text{Tope}_2 = 3)$$

* **Paso d:** `APILAR(70)`  
  - $\text{Pila}_2$ está llena ($\text{Tope}_2 = 3$) y $\text{TopePrincipal} = 2 < 3$.  
  - Se crea y activa la última sub-pila: $\text{Pila}_3$ ($\text{TopePrincipal} = 3$). Se inserta `70` en pos. 1 de $\text{Pila}_3$ ($\text{Tope}_3 = 1$).  
  $$\text{TopePrincipal} = 3 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (3), \ \text{Pila}_2: [40, 50, 60] \ (3), \ \text{Pila}_3: [70, -, -] \ (1)$$

* **Paso e:** `APILAR(80)`, `APILAR(90)`  
  - Se apila `80` en pos. 2 de $\text{Pila}_3$ ($\text{Tope}_3 = 2$).
  - Se apila `90` en pos. 3 de $\text{Pila}_3$ ($\text{Tope}_3 = 3$).  
  $$\text{TopePrincipal} = 3 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (3), \ \text{Pila}_2: [40, 50, 60] \ (3), \ \text{Pila}_3: [70, 80, 90] \ (3)$$

* **Paso f:** Intentar `APILAR(99)`  
  - **ERROR DETECTADO:** $\text{TopePrincipal} = 3$ y $\text{Tope}_3 = 3$.  
  - **Condición:** **OVERFLOW GENERAL**. No existen sub-pilas disponibles ni espacio libre en la sub-pila del tope (capacidad máxima de 9 elementos agotada). La operación es rechazada; el arreglo no varía.

* **Paso g:** `DESAPILAR()`, `DESAPILAR()`, `DESAPILAR()`  
  - 1° Desapilado: Extrae `90` de $\text{Pila}_3$ ($\text{Tope}_3 = 2$).
  - 2° Desapilado: Extrae `80` de $\text{Pila}_3$ ($\text{Tope}_3 = 1$).
  - 3° Desapilado: Extrae `70` de $\text{Pila}_3$ ($\text{Tope}_3 = 0$).  
    *Regla:* Al quedar $\text{Tope}_3 = 0$, $\text{Pila}_3$ se destruye/inactiva y $\text{TopePrincipal}$ decrementa a $2$.  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (\text{Tope}_1 = 3), \ \text{Pila}_2: [40, 50, 60] \ (\text{Tope}_2 = 3), \ \text{Pila}_3: \text{Inactiva}$$

* **Paso h:** `DESAPILAR()`  
  - Extrae `60` de $\text{Pila}_2$ (sub-pila activa en el tope). $\text{Tope}_2$ decrementa a $2$.  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_1: [10, 20, 30] \ (\text{Tope}_1 = 3), \ \text{Pila}_2: [40, 50, -] \ (\text{Tope}_2 = 2)$$

#### Cuadro Resumen Final:
| Variable / Estructura | Valor / Contenido |
| :--- | :--- |
| $\text{TopePrincipal}$ | **2** (Existen 2 sub-pilas activas) |
| $\text{Pila}_1$ | `[10, 20, 30]` ($\text{Tope}_1 = 3$) |
| $\text{Pila}_2$ | `[40, 50, -]` ($\text{Tope}_2 = 2$) |
| $\text{Pila}_3$ | `Inactiva / Vacía` ($\text{Tope}_3 = 0$) |
| **Total Elementos** | **5 elementos** |
| **Errores Registrados** | **Paso f:** Overflow General por intentar apilar con estructura saturada. |

---
---

## Ejercicio 2: Pila de Pilas – Modelo Jerárquico con Validación de Tipos y Paridad

### Enunciado: (10%)
En una arquitectura de procesamiento transaccional, las operaciones numéricas se segregan en sub-pilas clasificadas según su paridad: **Sub-pila PAR** o **Sub-pila IMPAR**.  
La Pila Principal almacena referencias a sub-pilas y tiene capacidad máxima para **$M = 3$ sub-pilas**. Cada sub-pila tiene capacidad física para almacenar **$K = 3$ números enteros** (posiciones 1 a 3).

El sistema opera bajo un esquema jerárquico estricto: **todas las operaciones de apilado y desapilado actúan exclusivamente sobre la sub-pila que se encuentra en el tope de la Pila Principal ($\text{Pila}_{\text{TopePrincipal}}$)**.

#### Reglas de Control:
1. **`NUEVA_SUBPILA(tipo)`**: Crea y apila en la Pila Principal una sub-pila del tipo indicado (`PAR` o `IMPAR`).
   - Si $\text{TopePrincipal} = 3$, se produce **OVERFLOW DE PILA PRINCIPAL** (no se pueden crear más sub-pilas).
   - Si no, incrementa $\text{TopePrincipal}$ e inicializa la nueva sub-pila vacía ($\text{Tope} = 0$).
2. **`APILAR(x)`**:
   - Intenta apilar el número entero $x$ en la sub-pila activa del tope ($\text{Pila}_{\text{TopePrincipal}}$).
   - Si $\text{TopePrincipal} = 0$, se produce **UNDERFLOW DE PILA PRINCIPAL** (no existe ninguna sub-pila creada).
   - **Validación de Paridad:**
     - Si la sub-pila del tope es de tipo `PAR` y $x$ es impar, o si es de tipo `IMPAR` y $x$ es par, la operación se rechaza por **INCOMPATIBILIDAD DE TIPO DE DATO**.
   - **Control de Capacidad Local:**
     - Si el elemento es compatible pero la sub-pila del tope ya tiene 3 elementos ($\text{Tope} = 3$), se produce **OVERFLOW LOCAL** (la sub-pila activa está llena; no se admiten más ítems en este bloque).
   - Si supera las validaciones, se incrementa el tope de la sub-pila activa y se inserta $x$.
3. **`DESAPILAR()`**: Extrae el elemento del tope de la sub-pila activa. Si la sub-pila activa está vacía ($\text{Tope} = 0$), se produce **UNDERFLOW LOCAL**.
4. **`ELIMINAR_SUBPILA_TOPE()`**: Destruye la sub-pila que está en el tope de la Pila Principal (independientemente de si está vacía o con datos) y decrementa $\text{TopePrincipal} \leftarrow \text{TopePrincipal} - 1$.

#### Diagrama Inicial:
```text
TopePrincipal = 0 (Sin sub-pilas activas)
Nivel 3: [ - ] (Inactiva)
Nivel 2: [ - ] (Inactiva)
Nivel 1: [ - ] (Inactiva)
```

#### Secuencia de Operaciones:
- **a.** `NUEVA_SUBPILA(PAR)`
- **b.** `APILAR(12)`, `APILAR(24)`
- **c.** Intentar `APILAR(15)`
- **d.** `NUEVA_SUBPILA(IMPAR)`
- **e.** `APILAR(15)`, `APILAR(27)`, `APILAR(39)`
- **f.** Intentar `APILAR(41)`
- **g.** `DESAPILAR()`, `DESAPILAR()`
- **h.** `DESAPILAR()`, `ELIMINAR_SUBPILA_TOPE()`
- **i.** `APILAR(36)`

#### Consignas de Evaluación:
1. Mostrar el estado paso a paso indicando el tipo de cada sub-pila, sus elementos internos y los punteros de control.
2. Identificar y justificar formalmente cada situación de error o rechazo (Incompatibilidad, Overflow Local, Overflow Principal, Underflow).
3. Mostrar la configuración final resultante.

---

### Resolución y Guía de Corrección – Ejercicio 2

#### Traza Paso a Paso:

* **Paso a:** `NUEVA_SUBPILA(PAR)`  
  - Se incrementa $\text{TopePrincipal} = 1$.  
  - $\text{Pila}_1$ queda creada como sub-pila de tipo `PAR` con $\text{Tope}_1 = 0$.

* **Paso b:** `APILAR(12)`, `APILAR(24)`  
  - Sub-pila activa: $\text{Pila}_1$ (`PAR`).  
  - Ambos son números pares. Se apila `12` en pos. 1 ($\text{Tope}_1 = 1$) y `24` en pos. 2 ($\text{Tope}_1 = 2$).  
  $$\text{TopePrincipal} = 1 \quad | \quad \text{Pila}_1 \ (\text{PAR}): [12, 24, -] \ (\text{Tope}_1 = 2)$$

* **Paso c:** Intentar `APILAR(15)`  
  - **ERROR DETECTADO:** `15` es un número impar, pero la sub-pila activa en el tope ($\text{Pila}_1$) es de tipo `PAR`.  
  - **Rechazo por Incompatibilidad de Tipo:** La operación se aborta. $\text{Tope}_1$ se mantiene en $2$.

* **Paso d:** `NUEVA_SUBPILA(IMPAR)`  
  - $\text{TopePrincipal} = 1 < 3 \implies$ Se crea $\text{Pila}_2$ en el nivel 2 como tipo `IMPAR` ($\text{Tope}_2 = 0$).  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_1 \ (\text{PAR}): [12, 24, -] \ (2), \ \text{Pila}_2 \ (\text{IMPAR}): [-, -, -] \ (0)$$

* **Paso e:** `APILAR(15)`, `APILAR(27)`, `APILAR(39)`  
  - Sub-pila activa en el tope: $\text{Pila}_2$ (`IMPAR`). Los tres números son impares.  
  - Se apila `15` ($\text{Tope}_2 = 1$), `27` ($\text{Tope}_2 = 2$) y `39` ($\text{Tope}_2 = 3$).  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_1 \ (\text{PAR}): [12, 24, -] \ (2), \ \text{Pila}_2 \ (\text{IMPAR}): [15, 27, 39] \ (3)$$

* **Paso f:** Intentar `APILAR(41)`  
  - `41` es impar (compatible con $\text{Pila}_2$), pero $\text{Tope}_2 = 3$ (sub-pila completa).  
  - **ERROR DETECTADO: OVERFLOW LOCAL.** La sub-pila activa no dispone de espacio para nuevos elementos. La operación se rechaza.

* **Paso g:** `DESAPILAR()`, `DESAPILAR()`  
  - Se desapila dos veces sobre la sub-pila activa ($\text{Pila}_2$):  
    1. Se extrae `39` ($\text{Tope}_2 = 2$).  
    2. Se extrae `27` ($\text{Tope}_2 = 1$).  
  $$\text{TopePrincipal} = 2 \quad | \quad \text{Pila}_2 \ (\text{IMPAR}): [15, -, -] \ (\text{Tope}_2 = 1)$$

* **Paso h:** `DESAPILAR()`, `ELIMINAR_SUBPILA_TOPE()`  
  - Se desapila `15` de $\text{Pila}_2$ ($\text{Tope}_2 = 0$, queda vacía).  
  - Se ejecuta `ELIMINAR_SUBPILA_TOPE()`: Se destruye $\text{Pila}_2$. $\text{TopePrincipal}$ decrementa a $1$.  
  - La sub-pila del tope vuelve a ser $\text{Pila}_1$ (`PAR`).  
  $$\text{TopePrincipal} = 1 \quad | \quad \text{Pila}_1 \ (\text{PAR}): [12, 24, -] \ (\text{Tope}_1 = 2)$$

* **Paso i:** `APILAR(36)`  
  - Sub-pila activa: $\text{Pila}_1$ (`PAR`). `36` es par y $\text{Tope}_1 = 2 < 3$.  
  - Se apila `36` en pos. 3 de $\text{Pila}_1$ ($\text{Tope}_1 = 3$).  
  $$\text{TopePrincipal} = 1 \quad | \quad \text{Pila}_1 \ (\text{PAR}): [12, 24, 36] \ (\text{Tope}_1 = 3)$$

#### Cuadro Resumen Final:
| Variable / Estructura | Estado Final |
| :--- | :--- |
| $\text{TopePrincipal}$ | **1** |
| $\text{Pila}_1$ | Tipo `PAR`, Contenido: `[12, 24, 36]` ($\text{Tope}_1 = 3$, Llena) |
| $\text{Pila}_2$ y $\text{Pila}_3$ | Inactivas |
| **Total Elementos** | **3 elementos** |
| **Errores / Rechazos** | **Paso c:** Incompatibilidad de paridad (impar en sub-pila par).<br>**Paso f:** Overflow Local ($\text{Tope}_2 = 3$). |

---
---

# SECCIÓN II: COLA DE PRIORIDADES

---

## Ejercicio 3: Cola de Prioridades – Implementación Multinivel

### Enunciado: (10%)
Un servidor de base de datos gestiona consultas entrantes mediante una **Cola de Prioridades Multinivel** estructurada en 3 colas estáticas circulares independientes, asignadas a 3 niveles de prioridad fijos:
* **Prioridad 1 (Alta / Crítica):** Cola $Q_1$, con capacidad fija para $N = 3$ elementos.
* **Prioridad 2 (Media / Estándar):** Cola $Q_2$, con capacidad fija para $N = 3$ elementos.
* **Prioridad 3 (Baja / Auditoría):** Cola $Q_3$, con capacidad fija para $N = 3$ elementos.

Cada cola $Q_k$ ($k \in \{1, 2, 3\}$) maneja sus propios punteros circulares $\text{Frente}_k$ y $\text{Final}_k$, y una variable de conteo $\text{Cant}_k$ ($0 \le \text{Cant}_k \le 3$). Inicialmente las 3 colas están vacías ($\text{Frente}_k = 0, \text{Final}_k = 0, \text{Cant}_k = 0$).

#### Reglas de Operación:
1. **`ENCOLAR(elemento, prioridad)`**:
   - Inserta el elemento en la cola correspondiente a su nivel de prioridad ($Q_1, Q_2$ o $Q_3$).
   - Si la cola respectiva ya contiene 3 elementos ($\text{Cant}_k = 3$), se produce una condición de **OVERFLOW EN PRIORIDAD $k$**. El nuevo elemento es rechazado y no ingresa a la memoria.
   - De lo contrario, $\text{Final}_k \leftarrow (\text{Final}_k \pmod 3) + 1$, se inserta el dato en esa posición y $\text{Cant}_k \leftarrow \text{Cant}_k + 1$. (Si era el primer elemento, $\text{Frente}_k \leftarrow 1$).
2. **`DESENCOLAR()`**:
   - Atiende bajo política estricta de prioridad: busca la cola de mayor prioridad disponible que **no esté vacía** (evalúa en orden $Q_1$, luego $Q_2$, luego $Q_3$).
   - Dentro del mismo nivel de prioridad, atiende con criterio **FIFO** extrayendo el elemento apuntado por $\text{Frente}_k$.
   - Se actualiza $\text{Frente}_k \leftarrow (\text{Frente}_k \pmod 3) + 1$ y $\text{Cant}_k \leftarrow \text{Cant}_k - 1$. Si la cola queda vacía ($\text{Cant}_k = 0$), se reinician $\text{Frente}_k = 0, \text{Final}_k = 0$.
   - Si las 3 colas están vacías ($\text{Cant}_1 = \text{Cant}_2 = \text{Cant}_3 = 0$), se produce **UNDERFLOW GENERAL**.

#### Diagrama Inicial:
```text
[Q1 - Prioridad 1 (Alta)]    | 1: - | 2: - | 3: - |  Frente1 = 0, Final1 = 0, Cant1 = 0
[Q2 - Prioridad 2 (Media)]   | 1: - | 2: - | 3: - |  Frente2 = 0, Final2 = 0, Cant2 = 0
[Q3 - Prioridad 3 (Baja)]    | 1: - | 2: - | 3: - |  Frente3 = 0, Final3 = 0, Cant3 = 0
```

#### Secuencia de Operaciones:
- **a.** `ENCOLAR('A', 2)`, `ENCOLAR('B', 1)`, `ENCOLAR('C', 3)`
- **b.** `ENCOLAR('D', 1)`, `ENCOLAR('E', 1)`
- **c.** Intentar `ENCOLAR('F', 1)`
- **d.** `DESENCOLAR()`, `DESENCOLAR()`
- **e.** `ENCOLAR('G', 2)`, `ENCOLAR('H', 3)`
- **f.** `DESENCOLAR()`
- **g.** `DESENCOLAR()`, `DESENCOLAR()`

#### Consignas de Evaluación:
1. Indicar el estado de las 3 colas tras cada grupo de operaciones, especificando las posiciones físicas del arreglo y los valores de los punteros $\text{Frente}$, $\text{Final}$ y $\text{Cant}$.
2. Indicar en qué pasos y colas se produjeron extracciones, justificando la prioridad seleccionada.
3. Detectar e indicar explícitamente el intento de Overflow o Underflow ocurrido.

---

### Resolución y Guía de Corrección – Ejercicio 3

#### Traza Paso a Paso:

* **Paso a:** `ENCOLAR('A', 2)`, `ENCOLAR('B', 1)`, `ENCOLAR('C', 3)`
  - `'A'` va a $Q_2$: $\text{Frente}_2 = 1, \text{Final}_2 = 1, \text{Cant}_2 = 1$. Celda $Q_2[1] = \text{'A'}$.
  - `'B'` va a $Q_1$: $\text{Frente}_1 = 1, \text{Final}_1 = 1, \text{Cant}_1 = 1$. Celda $Q_1[1] = \text{'B'}$.
  - `'C'` va a $Q_3$: $\text{Frente}_3 = 1, \text{Final}_3 = 1, \text{Cant}_3 = 1$. Celda $Q_3[1] = \text{'C'}$.

* **Paso b:** `ENCOLAR('D', 1)`, `ENCOLAR('E', 1)`
  - `'D'` va a $Q_1$: $\text{Final}_1 = 2, \text{Cant}_1 = 2$. Celda $Q_1[2] = \text{'D'}$.
  - `'E'` va a $Q_1$: $\text{Final}_1 = 3, \text{Cant}_1 = 3$. Celda $Q_1[3] = \text{'E'}$.
  - $Q_1$ queda saturada ($\text{Cant}_1 = 3/3$).  
  $$Q_1: [\text{'B'}, \text{'D'}, \text{'E'}] \ (F=1, Fin=3, C=3) \ | \ Q_2: [\text{'A'}, -, -] \ (F=1, Fin=1, C=1) \ | \ Q_3: [\text{'C'}, -, -] \ (F=1, Fin=1, C=1)$$

* **Paso c:** Intentar `ENCOLAR('F', 1)`
  - **ERROR DETECTADO: OVERFLOW EN COLA $Q_1$ (Prioridad 1).**  
  - $\text{Cant}_1 = 3$. La cola de alta prioridad está saturada. El paquete `'F'` se rechaza. Las demás colas conservan su estado.

* **Paso d:** `DESENCOLAR()`, `DESENCOLAR()`
  - 1° `DESENCOLAR()`: La cola no vacía de mayor prioridad es $Q_1$ ($\text{Cant}_1 = 3$).  
    Se extrae el elemento del frente de $Q_1$: **`'B'`**. $\text{Frente}_1 \leftarrow 2, \text{Cant}_1 \leftarrow 2$.
  - 2° `DESENCOLAR()`: $Q_1$ aún tiene elementos ($\text{Cant}_1 = 2$).  
    Se extrae el frente de $Q_1$: **`'D'`**. $\text{Frente}_1 \leftarrow 3, \text{Cant}_1 \leftarrow 1$.  
  $$Q_1: [-, -, \text{'E'}] \ (F=3, Fin=3, C=1) \ | \ Q_2: [\text{'A'}, -, -] \ (F=1, Fin=1, C=1) \ | \ Q_3: [\text{'C'}, -, -] \ (F=1, Fin=1, C=1)$$

* **Paso e:** `ENCOLAR('G', 2)`, `ENCOLAR('H', 3)`
  - `'G'` ingresa a $Q_2$: $\text{Final}_2 \leftarrow 2, \text{Cant}_2 \leftarrow 2$. Celda $Q_2[2] = \text{'G'}$.
  - `'H'` ingresa a $Q_3$: $\text{Final}_3 \leftarrow 2, \text{Cant}_3 \leftarrow 2$. Celda $Q_3[2] = \text{'H'}$.  
  $$Q_1: [-, -, \text{'E'}] \ (F=3, Fin=3, C=1) \ | \ Q_2: [\text{'A'}, \text{'G'}, -] \ (F=1, Fin=2, C=2) \ | \ Q_3: [\text{'C'}, \text{'H'}, -] \ (F=1, Fin=2, C=2)$$

* **Paso f:** `DESENCOLAR()`
  - La cola no vacía de mayor prioridad sigue siendo $Q_1$ ($\text{Cant}_1 = 1$).  
  - Se extrae el elemento del frente de $Q_1$: **`'E'`**.  
  - $\text{Cant}_1 \leftarrow 0$. Como queda vacía, se reinician $\text{Frente}_1 = 0, \text{Final}_1 = 0$.  
  $$Q_1: [-, -, -] \ (Vacía) \ | \ Q_2: [\text{'A'}, \text{'G'}, -] \ (F=1, Fin=2, C=2) \ | \ Q_3: [\text{'C'}, \text{'H'}, -] \ (F=1, Fin=2, C=2)$$

* **Paso g:** `DESENCOLAR()`, `DESENCOLAR()`
  - 1° `DESENCOLAR()`: $Q_1$ está vacía. La mayor prioridad activa pasa a ser $Q_2$ ($\text{Cant}_2 = 2$).  
    Se extrae de $Q_2$: **`'A'`**. $\text{Frente}_2 \leftarrow 2, \text{Cant}_2 \leftarrow 1$.
  - 2° `DESENCOLAR()`: La mayor prioridad activa sigue siendo $Q_2$ ($\text{Cant}_2 = 1$).  
    Se extrae de $Q_2$: **`'G'`**. $\text{Cant}_2 \leftarrow 0 \implies$ se reinicia $Q_2$ ($\text{Frente}_2 = 0, \text{Final}_2 = 0$).  
  $$Q_1: [-, -, -] \ (Vacía) \ | \ Q_2: [-, -, -] \ (Vacía) \ | \ Q_3: [\text{'C'}, \text{'H'}, -] \ (\text{Frente}_3=1, \text{Final}_3=2, \text{Cant}_3=2)$$

#### Cuadro Resumen Final:
| Cola de Prioridad | Estado Final | Elementos | Punteros |
| :--- | :--- | :--- | :--- |
| **$Q_1$ (Prioridad 1 - Alta)** | **Vacía** | Ninguno | $\text{Frente}_1 = 0, \text{Final}_1 = 0, \text{Cant}_1 = 0$ |
| **$Q_2$ (Prioridad 2 - Media)** | **Vacía** | Ninguno | $\text{Frente}_2 = 0, \text{Final}_2 = 0, \text{Cant}_2 = 0$ |
| **$Q_3$ (Prioridad 3 - Baja)** | **2 Elementos** | `['C', 'H']` en celdas 1 y 2 | $\text{Frente}_3 = 1, \text{Final}_3 = 2, \text{Cant}_3 = 2$ |
| **Errores Registrados** | **Paso c:** Overflow en $Q_1$ al intentar encolar `'F'` con capacidad agotada ($3/3$). |

---
---

## Ejercicio 4: Cola de Prioridades – Arreglo Secuencial Ordenado

### Enunciado: (10%)
Se implementa una **Cola de Prioridades** sobre un único arreglo estático contiguo de **capacidad máxima de 8 elementos** (indexado en posiciones de 1 a 8).  
Cada elemento es un registro o par `(Clave, Prioridad)`, donde:
* `Clave`: Letra identificadora (`char`).
* `Prioridad`: Valor numérico entero, donde **$1$ es la Prioridad Máxima (Urgente)**, **$2$ es Prioridad Media** y **$3$ es Prioridad Mínima**.

La estructura mantiene el arreglo **estrictamente ordenado por prioridad ascendente** en todo momento (los elementos de prioridad 1 al frente, seguidos de los de prioridad 2, y al final los de prioridad 3).  
El puntero $\text{Final}$ indica la cantidad de elementos almacenados ($0 \le \text{Final} \le 8$, inicialmente $\text{Final} = 0$).

#### Reglas de Operación:
1. **`ENCOLAR(Clave, Prioridad)`**:
   - Si $\text{Final} = 8$, se produce una condición de **OVERFLOW / Desbordamiento**. La inserción es rechazada.
   - Si hay espacio, se busca la posición correcta de inserción para preservar el orden por prioridad.
   - **Regla de Estabilidad (FIFO ante igual prioridad):** Si ya existen elementos con la misma prioridad, el nuevo elemento se ubica **detrás del último elemento existente de esa misma prioridad**, desplazando una posición hacia la derecha a todos los elementos de menor prioridad (valores numéricos mayores).
   - Se incrementa $\text{Final} \leftarrow \text{Final} + 1$.
2. **`DESENCOLAR()`**:
   - Si $\text{Final} = 0$, se produce una condición de **UNDERFLOW / Subdesbordamiento**.
   - Se extrae siempre el elemento situado en la **posición 1** (frente de la cola, que por ordenación es el de mayor prioridad y mayor antigüedad).
   - Todos los elementos restantes (de la posición 2 a $\text{Final}$) se desplazan **una posición hacia la izquierda** (compactación del arreglo) y se decrementa $\text{Final} \leftarrow \text{Final} - 1$.

#### Diagrama Inicial:
```text
Final = 0 (Cola vacía)
➡ | 1: - | 2: - | 3: - | 4: - | 5: - | 6: - | 7: - | 8: - |
```

#### Secuencia de Operaciones:
- **a.** `ENCOLAR('M', 2)`, `ENCOLAR('P', 3)`, `ENCOLAR('R', 1)`
- **b.** `ENCOLAR('S', 2)`
- **c.** `DESENCOLAR()`
- **d.** `ENCOLAR('T', 1)`, `ENCOLAR('U', 3)`, `ENCOLAR('V', 1)`, `ENCOLAR('W', 2)`, `ENCOLAR('X', 2)`
- **e.** Intentar `ENCOLAR('Z', 1)`
- **f.** `DESENCOLAR()`, `DESENCOLAR()`

#### Consignas de Evaluación:
1. Indicar el contenido exacto de las celdas 1 a 8 y el valor de $\text{Final}$ al finalizar cada paso.
2. Identificar el elemento extraído en cada operación `DESENCOLAR()`.
3. Indicar si se produjo alguna condición de error (**Overflow** o **Underflow**), justificando el motivo formal.

---

### Resolución y Guía de Corrección – Ejercicio 4

#### Traza Paso a Paso:

* **Paso a:** `ENCOLAR('M', 2)`, `ENCOLAR('P', 3)`, `ENCOLAR('R', 1)`
  1. Entra `('M', 2)`: se ubica en pos. 1. $\text{Final} = 1$.  
     Arreglo: `[('M',2), -, -, -, -, -, -, -]`
  2. Entra `('P', 3)`: prioridad $3 > 2 \implies$ se ubica tras `'M'`, en pos. 2. $\text{Final} = 2$.  
     Arreglo: `[('M',2), ('P',3), -, -, -, -, -, -]`
  3. Entra `('R', 1)`: prioridad $1 < 2 \implies$ tiene mayor prioridad que todos. Se desplazan `'M'` a pos. 2 y `'P'` a pos. 3. `'R'` entra en pos. 1. $\text{Final} = 3$.  
     Arreglo: `[('R',1), ('M',2), ('P',3), -, -, -, -, -]` ($\text{Final} = 3$)

* **Paso b:** `ENCOLAR('S', 2)`
  - Prioridad 2: es menor que `'R'` (1) y empata con `'M'` (2).
  - Por **estabilidad FIFO**, se coloca inmediatamente después de `'M'` (pos. 3).
  - `'P'` (3) se desplaza a pos. 4. $\text{Final}$ pasa a $4$.  
  $$\text{Final} = 4 \implies | \ 1\text{: }('R',1) \ | \ 2\text{: }('M',2) \ | \ 3\text{: }('S',2) \ | \ 4\text{: }('P',3) \ | \ 5\text{: }- \ | \ 6\text{: }- \ | \ 7\text{: }- \ | \ 8\text{: }- \ |$$

* **Paso c:** `DESENCOLAR()`
  - Se extrae el elemento de pos. 1: **`('R', 1)`**.
  - Se compacta hacia la izquierda: `'M'` pasa a pos. 1, `'S'` a pos. 2, `'P'` a pos. 3. $\text{Final} \leftarrow 3$.  
  $$\text{Final} = 3 \implies | \ 1\text{: }('M',2) \ | \ 2\text{: }('S',2) \ | \ 3\text{: }('P',3) \ | \ 4\text{: }- \ | \ 5\text{: }- \ | \ 6\text{: }- \ | \ 7\text{: }- \ | \ 8\text{: }- \ |$$

* **Paso d:** `ENCOLAR('T', 1)`, `ENCOLAR('U', 3)`, `ENCOLAR('V', 1)`, `ENCOLAR('W', 2)`, `ENCOLAR('X', 2)`
  - Inserción `('T', 1)`: Prioridad 1 es máxima. Desplaza a todos. Se ubica en pos. 1. $\text{Final} = 4$.  
    `[('T',1), ('M',2), ('S',2), ('P',3)]`
  - Inserción `('U', 3)`: Empata con `'P'` (3). Se inserta tras `'P'` en pos. 5. $\text{Final} = 5$.  
    `[('T',1), ('M',2), ('S',2), ('P',3), ('U',3)]`
  - Inserción `('V', 1)`: Empata con `'T'` (1). Por FIFO va detrás de `'T'` (pos. 2). Desplaza a todos los demás. $\text{Final} = 6$.  
    `[('T',1), ('V',1), ('M',2), ('S',2), ('P',3), ('U',3)]`
  - Inserción `('W', 2)`: Empata con `'M'` y `'S'` (2). Se ubica detrás de `'S'` (pos. 5). Desplaza a `'P'` y `'U'`. $\text{Final} = 7$.  
    `[('T',1), ('V',1), ('M',2), ('S',2), ('W',2), ('P',3), ('U',3)]`
  - Inserción `('X', 2)`: Empata con `'W'` (2). Se ubica detrás de `'W'` (pos. 6). Desplaza a `'P'` (pos. 7) y `'U'` (pos. 8). $\text{Final} = 8$.  
  $$\text{Final} = 8 \implies \text{Arreglo Saturado al 100\% (8/8)}$$
  $$| \ 1\text{: }('T',1) \ | \ 2\text{: }('V',1) \ | \ 3\text{: }('M',2) \ | \ 4\text{: }('S',2) \ | \ 5\text{: }('W',2) \ | \ 6\text{: }('X',2) \ | \ 7\text{: }('P',3) \ | \ 8\text{: }('U',3) \ |$$

* **Paso e:** Intentar `ENCOLAR('Z', 1)`
  - **ERROR DETECTADO: OVERFLOW.**  
  - $\text{Final} = 8$ (capacidad máxima alcanzada). Aunque tenga prioridad 1, no hay espacio físico en el arreglo. La operación es rechazada y el arreglo permanece idéntico.

* **Paso f:** `DESENCOLAR()`, `DESENCOLAR()`
  - 1° `DESENCOLAR()`: Extrae de pos. 1: **`('T', 1)`**.  
    Se desplazan todos los elementos hacia la izquierda. $\text{Final} \leftarrow 7$.  
    `[('V',1), ('M',2), ('S',2), ('W',2), ('X',2), ('P',3), ('U',3), -]`
  - 2° `DESENCOLAR()`: Extrae de pos. 1: **`('V', 1)`**.  
    Se desplazan todos los elementos hacia la izquierda. $\text{Final} \leftarrow 6$.  
  $$\text{Final} = 6 \implies | \ 1\text{: }('M',2) \ | \ 2\text{: }('S',2) \ | \ 3\text{: }('W',2) \ | \ 4\text{: }('X',2) \ | \ 5\text{: }('P',3) \ | \ 6\text{: }('U',3) \ | \ 7\text{: }- \ | \ 8\text{: }- \ |$$

#### Cuadro Resumen Final:
| Posición | Clave Almacenada | Nivel de Prioridad | Justificación de Ubicación |
| :---: | :---: | :---: | :--- |
| **1** | `'M'` | Prioridad 2 | Primer elemento restante de prioridad 2 (FIFO original). |
| **2** | `'S'` | Prioridad 2 | Segundo elemento de prioridad 2. |
| **3** | `'W'` | Prioridad 2 | Tercer elemento de prioridad 2. |
| **4** | `'X'` | Prioridad 2 | Cuarto elemento de prioridad 2. |
| **5** | `'P'` | Prioridad 3 | Primer elemento de prioridad 3 (FIFO). |
| **6** | `'U'` | Prioridad 3 | Segundo elemento de prioridad 3. |
| **7** | `-` | Vacío | Disponible |
| **8** | `-` | Vacío | Disponible |
| **$\text{Final}$** | **6** | — | 6 elementos activos |
| **Errores Registrados** | **Paso e:** Overflow por intento de inserción con arreglo lleno ($\text{Final} = 8$). |
