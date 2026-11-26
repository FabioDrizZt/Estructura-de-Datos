# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**  
**Cátedra de Estructura de Datos**  
**Banco de Ejercicios Prácticos de Examen (Modelo Ejercicio 3)**  
**Tema: Bicolas con Restricción (Input/Output Restricted Deques)**

---

> ### Contexto y Fundamento Teórico:
> Una **Bicola** (*Double-Ended Queue* o *Deque*) es una estructura de datos lineal que permite operaciones de inserción y eliminación por ambos extremos: el **Frente** (izquierda) y el **Final** (derecha).
> 
> En los exámenes prácticos (Ejercicio 3 - 10%), se evalúan frecuentemente variantes con **restricciones operativas**:
> 1. **Bicola con Restricción de Salida (Output-Restricted Deque):** Permite inserciones por ambos extremos (Frente y Final), pero restringe la extracción a **un único extremo** (solo por el Frente o solo por el Final).
> 2. **Bicola con Restricción de Entrada (Input-Restricted Deque):** Permite inserciones por **un único extremo** (solo por el Frente o solo por el Final), pero permite la extracción libre por ambos extremos.
>
> En la implementación estática sobre arreglo de $MAX = 8$ posiciones (indexadas del $1$ al $8$), la estructura se inicializa vacía ($\text{Frente} = 0, \text{Final} = 0$) y la carga del primer elemento comienza en la **Posición Media** (típicamente celda 4 o 5). A partir de allí:
> - Insertar por Izquierda (Frente) desplaza el puntero hacia la izquierda: $\text{Frente} \leftarrow \text{Frente} - 1$.
> - Insertar por Derecha (Final) desplaza el puntero hacia la derecha: $\text{Final} \leftarrow \text{Final} + 1$.
> - Eliminar por Izquierda (Frente) avanza hacia la derecha: $\text{Frente} \leftarrow \text{Frente} + 1$.
> - Eliminar por Derecha (Final) retrocede hacia la izquierda: $\text{Final} \leftarrow \text{Final} - 1$.
> - Si al eliminar se cumple que $\text{Frente} > \text{Final}$ (o se retira el único elemento existente), la bicola queda vacía: $\text{Frente} \leftarrow 0, \text{Final} \leftarrow 0$.

---

## ÍNDICE DE EJERCICIOS

1. [Ejercicio 1: Bicola con Restricción de Salida por Derecha (Datos Numéricos y Clasificación por Paridad)](#ejercicio-1-bicola-con-restricción-de-salida-por-derecha)
2. [Ejercicio 2: Bicola con Restricción de Salida por Izquierda (Datos Caracteres y Clasificación Consonante/Vocal)](#ejercicio-2-bicola-con-restricción-de-salida-por-izquierda)
3. [Ejercicio 3: Bicola con Restricción de Entrada por Derecha (Inserción Frontal y Extracción Bidireccional Libre)](#ejercicio-3-bicola-con-restricción-de-entrada-por-derecha)

---
---

# SECCIÓN I: BICOLAS CON RESTRICCIÓN DE SALIDA

---

## Ejercicio 1: Bicola con Restricción de Salida por Derecha

### Enunciado: (Puntos: 10%)
De la siguiente **Bicola** con restricción de salida por derecha (solo se puede eliminar por izquierda / Frente), con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos.  
Tener en cuenta que los números pares se insertan por izquierda y los números impares por derecha.  
Inicialmente la bicola está vacía ($\text{Frente} = 0 \text{ y } \text{Final} = 0$) y la carga se inicia desde la posición media de la bicola (posición 4).

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

#### Reglas de Operación:
1. **Inserción por Izquierda (Frente):**
   - Si la bicola está vacía ($\text{Frente} = 0$), el elemento se ubica en la posición media: $\text{Frente} \leftarrow 4, \text{Final} \leftarrow 4$.
   - Si la bicola ya contiene elementos: se decrementa el Frente ($\text{Frente} \leftarrow \text{Frente} - 1$).
   - Si $\text{Frente} < 1$, se produce **OVERFLOW POR IZQUIERDA** (la operación se rechaza).
2. **Inserción por Derecha (Final):**
   - Si la bicola está vacía ($\text{Frente} = 0$), el elemento se ubica en la posición media: $\text{Frente} \leftarrow 4, \text{Final} \leftarrow 4$.
   - Si la bicola ya contiene elementos: se incrementa el Final ($\text{Final} \leftarrow \text{Final} + 1$).
   - Si $\text{Final} > 8$, se produce **OVERFLOW POR DERECHA** (la operación se rechaza).
3. **Eliminación (Solo por Izquierda / Frente):**
   - Extrae el elemento ubicado en $\text{Frente}$.
   - Si la bicola está vacía ($\text{Frente} = 0$), se produce **UNDERFLOW**.
   - Si era el único elemento ($\text{Frente} == \text{Final}$), la bicola vuelve a quedar vacía: $\text{Frente} \leftarrow 0, \text{Final} \leftarrow 0$.
   - En caso contrario, se incrementa $\text{Frente} \leftarrow \text{Frente} + 1$.
   - **Restricción:** Cualquier intento explícito de eliminar por la derecha debe ser **rechazado** por infringir la política de salida.

#### Secuencia de Operaciones:
- **a.** Insertar los elementos `14`, `37`, `22` y `45`.
- **b.** Eliminar 1 elemento.
- **c.** Insertar los elementos `18`, `29`, `40` y `55`.
- **d.** Intentar eliminar 1 elemento por la derecha.
- **e.** Eliminar 2 elementos.
- **f.** Insertar los elementos `62` y `73`.
- **g.** Eliminar 6 elementos consecutivos.
- **h.** Intentar eliminar 1 elemento adicional.

---

### Resolución y Guía de Corrección – Ejercicio 1

#### Traza Paso a Paso:

* **Estado Inicial:**  
  $\text{Frente} = 0, \quad \text{Final} = 0, \quad \text{Cantidad} = 0$.
  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  |  -  |  -  |  -  |  -  |  -  |
  Punteros: Ninguno (Estructura Vacía)
  ```

---

* **Paso a:** Insertar los elementos `14`, `37`, `22` y `45`
  - **`14` (Par $\to$ Izquierda):** Como la bicola está vacía, se ubica en la posición media ($4$).  
    $\implies \text{Frente} = 4, \quad \text{Final} = 4$. Celda $4 \leftarrow 14$.
  - **`37` (Impar $\to$ Derecha):** Se incrementa $\text{Final} \leftarrow 5$.  
    $\implies \text{Final} = 5$. Celda $5 \leftarrow 37$.
  - **`22` (Par $\to$ Izquierda):** Se decrementa $\text{Frente} \leftarrow 3$.  
    $\implies \text{Frente} = 3$. Celda $3 \leftarrow 22$.
  - **`45` (Impar $\to$ Derecha):** Se incrementa $\text{Final} \leftarrow 6$.  
    $\implies \text{Final} = 6$. Celda $6 \leftarrow 45$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  | 22  | 14  | 37  | 45  |  -  |  -  |
  Punteros:              ↑                 ↑
                       Frente              Final
  ```
  $$\text{Frente} = 3, \quad \text{Final} = 6 \quad (\text{Total: } 4 \text{ elementos})$$

---

* **Paso b:** Eliminar 1 elemento
  - Por restricción de salida, la eliminación se realiza **exclusivamente por la izquierda (Frente)**.
  - Se extrae el valor `22` de la posición $3$.
  - El puntero avanza: $\text{Frente} \leftarrow 3 + 1 = 4$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  | 14  | 37  | 45  |  -  |  -  |
  Punteros:                    ↑           ↑
                             Frente      Final
  ```
  $$\text{Frente} = 4, \quad \text{Final} = 6 \quad (\text{Elemento extraído: } 22, \ \text{Total: } 3 \text{ elementos})$$

---

* **Paso c:** Insertar los elementos `18`, `29`, `40` y `55`
  - **`18` (Par $\to$ Izquierda):** $\text{Frente} \leftarrow 4 - 1 = 3$. Celda $3 \leftarrow 18$.
  - **`29` (Impar $\to$ Derecha):** $\text{Final} \leftarrow 6 + 1 = 7$. Celda $7 \leftarrow 29$.
  - **`40` (Par $\to$ Izquierda):** $\text{Frente} \leftarrow 3 - 1 = 2$. Celda $2 \leftarrow 40$.
  - **`55` (Impar $\to$ Derecha):** $\text{Final} \leftarrow 7 + 1 = 8$. Celda $8 \leftarrow 55$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  | 40  | 18  | 14  | 37  | 45  | 29  | 55  |
  Punteros:        ↑                                   ↑
                 Frente                              Final
  ```
  $$\text{Frente} = 2, \quad \text{Final} = 8 \quad (\text{Total: } 7 \text{ elementos})$$

---

* **Paso d:** Intentar eliminar 1 elemento por la derecha
  - **CONDICIÓN / ERROR:** La estructura posee **restricción de salida por derecha**.
  - **Justificación:** La eliminación por el extremo Final está estrictamente prohibida por definición del TDA. La operación se **RECHAZA**.
  - El estado de la memoria y los punteros no sufren modificación.
  $$\text{Frente} = 2, \quad \text{Final} = 8 \quad (\text{Total: } 7 \text{ elementos})$$

---

* **Paso e:** Eliminar 2 elementos
  - 1° Eliminación (por Frente): Extrae `40` (pos. 2). $\text{Frente} \leftarrow 3$.
  - 2° Eliminación (por Frente): Extrae `18` (pos. 3). $\text{Frente} \leftarrow 4$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  | 14  | 37  | 45  | 29  | 55  |
  Punteros:                    ↑                       ↑
                             Frente                  Final
  ```
  $$\text{Frente} = 4, \quad \text{Final} = 8 \quad (\text{Elementos extraídos: } 40 \text{ y } 18, \ \text{Total: } 5 \text{ elementos})$$

---

* **Paso f:** Insertar los elementos `62` y `73`
  - **`62` (Par $\to$ Izquierda):** $\text{Frente} \leftarrow 4 - 1 = 3$. Celda $3 \leftarrow 62$. Operación exitosa.
  - **`73` (Impar $\to$ Derecha):** Intenta avanzar $\text{Final} \leftarrow 8 + 1 = 9$.
    - **CONDICIÓN:** **OVERFLOW POR DERECHA**. La posición 8 es el límite físico del arreglo. No existen celdas disponibles a la derecha.
    - La inserción de `73` es **RECHAZADA**.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  | 62  | 14  | 37  | 45  | 29  | 55  |
  Punteros:              ↑                             ↑
                       Frente                        Final
  ```
  $$\text{Frente} = 3, \quad \text{Final} = 8 \quad (\text{Total: } 6 \text{ elementos})$$

---

* **Paso g:** Eliminar 6 elementos consecutivos
  - 1° Extrae `62` (pos. 3) $\to \text{Frente} \leftarrow 4$.
  - 2° Extrae `14` (pos. 4) $\to \text{Frente} \leftarrow 5$.
  - 3° Extrae `37` (pos. 5) $\to \text{Frente} \leftarrow 6$.
  - 4° Extrae `45` (pos. 6) $\to \text{Frente} \leftarrow 7$.
  - 5° Extrae `29` (pos. 7) $\to \text{Frente} \leftarrow 8$.
  - 6° Extrae `55` (pos. 8). Como $\text{Frente} == \text{Final} == 8$, se retira el último elemento y la bicola queda totalmente vacía.  
    $\implies \text{Frente} \leftarrow 0, \quad \text{Final} \leftarrow 0$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  |  -  |  -  |  -  |  -  |  -  |
  Punteros: Ninguno (Estructura Vacía)
  ```
  $$\text{Frente} = 0, \quad \text{Final} = 0 \quad (\text{Total: } 0 \text{ elementos})$$

---

* **Paso h:** Intentar eliminar 1 elemento adicional
  - **CONDICIÓN:** **UNDERFLOW**.
  - **Justificación:** $\text{Frente} = 0$ y $\text{Final} = 0$ indican que la bicola no contiene ningún dato. La operación es rechazada sin alterar la estructura.

---

#### Cuadro Resumen Final – Ejercicio 1:
| Paso | Operación Solicitada | Elemento | Extremo | Punteros Resultantes | Estado del Arreglo `[1..8]` | Condición / Observación |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| **Inicio** | Inicialización | - | - | $F=0, Fin=0$ | `[ -, -, -, -, -, -, -, - ]` | Bicola Vacía |
| **a** | Insertar 14, 37, 22, 45 | Varios | Bilateral | $F=3, Fin=6$ | `[ -, -, 22, 14, 37, 45, -, - ]` | Inserción en pos. media 4 |
| **b** | Eliminar 1 elemento | 22 | Izquierda | $F=4, Fin=6$ | `[ -, -, -, 14, 37, 45, -, - ]` | Eliminación por Frente |
| **c** | Insertar 18, 29, 40, 55 | Varios | Bilateral | $F=2, Fin=8$ | `[ -, 40, 18, 14, 37, 45, 29, 55 ]` | Límite derecho alcanzado |
| **d** | Eliminar por Derecha | - | Derecha | $F=2, Fin=8$ | Sin cambios | **Violación de Restricción** |
| **e** | Eliminar 2 elementos | 40, 18 | Izquierda | $F=4, Fin=8$ | `[ -, -, -, 14, 37, 45, 29, 55 ]` | Salen 40 y 18 |
| **f.1** | Insertar 62 | 62 | Izquierda | $F=3, Fin=8$ | `[ -, -, 62, 14, 37, 45, 29, 55 ]` | Inserción exitosa |
| **f.2** | Insertar 73 | 73 | Derecha | $F=3, Fin=8$ | Sin cambios | **OVERFLOW POR DERECHA** ($Fin=8$) |
| **g** | Eliminar 6 elementos | Todos | Izquierda | $F=0, Fin=0$ | `[ -, -, -, -, -, -, -, - ]` | Vaciado total |
| **h** | Eliminar 1 elemento | - | Izquierda | $F=0, Fin=0$ | Sin cambios | **UNDERFLOW** (Bicola vacía) |

---
---

# SECCIÓN II: BICOLAS CON RESTRICCIÓN DE SALIDA POR IZQUIERDA

---

## Ejercicio 2: Bicola con Restricción de Salida por Izquierda

### Enunciado: (Puntos: 10%)
De la siguiente **Bicola** con restricción de salida por izquierda (solo se puede eliminar por derecha / Final), con una capacidad máxima de 8 elementos de tipo carácter (`char`), indique el paso a paso de la inserción y eliminación de elementos.  
Tener en cuenta que las **consonantes** se insertan por la izquierda y las **vocales** se insertan por la derecha.  
Inicialmente la bicola está vacía ($\text{Frente} = 0 \text{ y } \text{Final} = 0$) y la carga se inicia desde la posición media de la bicola (posición 4).

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

#### Reglas de Operación:
1. **Inserción por Izquierda (Frente - Consonantes):**
   - Si la bicola está vacía ($\text{Frente} = 0$), el elemento se ubica en la posición media: $\text{Frente} \leftarrow 4, \text{Final} \leftarrow 4$.
   - Si contiene datos: $\text{Frente} \leftarrow \text{Frente} - 1$. Si $\text{Frente} < 1 \implies$ **OVERFLOW POR IZQUIERDA**.
2. **Inserción por Derecha (Final - Vocales):**
   - Si la bicola está vacía ($\text{Frente} = 0$), el elemento se ubica en la posición media: $\text{Frente} \leftarrow 4, \text{Final} \leftarrow 4$.
   - Si contiene datos: $\text{Final} \leftarrow \text{Final} + 1$. Si $\text{Final} > 8 \implies$ **OVERFLOW POR DERECHA**.
3. **Eliminación (Solo por Derecha / Final):**
   - Extrae el carácter ubicado en $\text{Final}$.
   - Si $\text{Frente} = 0 \implies$ **UNDERFLOW**.
   - Si $\text{Frente} == \text{Final}$, se reinicializa: $\text{Frente} \leftarrow 0, \text{Final} \leftarrow 0$.
   - Si no: $\text{Final} \leftarrow \text{Final} - 1$.
   - **Restricción:** La eliminación por la izquierda (Frente) está **prohibida**.

#### Secuencia de Operaciones:
- **a.** Eliminar 1 elemento.
- **b.** Insertar los caracteres `'M'`, `'E'`, `'R'`, `'A'` y `'T'`.
- **c.** Intentar eliminar 1 elemento por la izquierda.
- **d.** Eliminar 2 elementos.
- **e.** Insertar los caracteres `'O'`, `'S'`, `'U'` y `'L'`.
- **f.** Insertar los caracteres `'I'` y `'Z'`.
- **g.** Eliminar 3 elementos.

---

### Resolución y Guía de Corrección – Ejercicio 2

#### Traza Paso a Paso:

* **Estado Inicial:**  
  $\text{Frente} = 0, \quad \text{Final} = 0, \quad \text{Cantidad} = 0$.
  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  |  -  |  -  |  -  |  -  |  -  |
  Punteros: Ninguno (Estructura Vacía)
  ```

---

* **Paso a:** Eliminar 1 elemento
  - **CONDICIÓN:** **UNDERFLOW INICIAL**.
  - **Justificación:** $\text{Frente} = 0$ y $\text{Final} = 0$. No se puede extraer ningún elemento de una estructura sin datos. La operación se rechaza.

---

* **Paso b:** Insertar los caracteres `'M'`, `'E'`, `'R'`, `'A'` y `'T'`
  - **`'M'` (Consonante $\to$ Izquierda):** Estructura vacía $\implies$ ocupa pos. media 4.  
    $\text{Frente} = 4, \quad \text{Final} = 4$. Celda $4 \leftarrow \text{'M'}$.
  - **`'E'` (Vocal $\to$ Derecha):** $\text{Final} \leftarrow 4 + 1 = 5$. Celda $5 \leftarrow \text{'E'}$.
  - **`'R'` (Consonante $\to$ Izquierda):** $\text{Frente} \leftarrow 4 - 1 = 3$. Celda $3 \leftarrow \text{'R'}$.
  - **`'A'` (Vocal $\to$ Derecha):** $\text{Final} \leftarrow 5 + 1 = 6$. Celda $6 \leftarrow \text{'A'}$.
  - **`'T'` (Consonante $\to$ Izquierda):** $\text{Frente} \leftarrow 3 - 1 = 2$. Celda $2 \leftarrow \text{'T'}$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  | 'T' | 'R' | 'M' | 'E' | 'A' |  -  |  -  |
  Punteros:        ↑                       ↑
                 Frente                  Final
  ```
  $$\text{Frente} = 2, \quad \text{Final} = 6 \quad (\text{Total: } 5 \text{ elementos})$$

---

* **Paso c:** Intentar eliminar 1 elemento por la izquierda
  - **CONDICIÓN / ERROR:** La estructura posee **restricción de salida por izquierda**.
  - **Justificación:** No se permite desencolar por el Frente. La operación se **RECHAZA** por violación de restricción. El arreglo y los punteros no cambian.
  $$\text{Frente} = 2, \quad \text{Final} = 6 \quad (\text{Total: } 5 \text{ elementos})$$

---

* **Paso d:** Eliminar 2 elementos
  - Por la restricción de salida, la extracción se efectúa **por la derecha (Final)**.
  - 1° Extracción: Extrae `'A'` de pos. 6. $\text{Final} \leftarrow 6 - 1 = 5$.
  - 2° Extracción: Extrae `'E'` de pos. 5. $\text{Final} \leftarrow 5 - 1 = 4$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  | 'T' | 'R' | 'M' |  -  |  -  |  -  |  -  |
  Punteros:        ↑           ↑
                 Frente      Final
  ```
  $$\text{Frente} = 2, \quad \text{Final} = 4 \quad (\text{Elementos extraídos: } \text{'A'} \text{ y } \text{'E'}, \ \text{Total: } 3 \text{ elementos})$$

---

* **Paso e:** Insertar los caracteres `'O'`, `'S'`, `'U'` y `'L'`
  - **`'O'` (Vocal $\to$ Derecha):** $\text{Final} \leftarrow 4 + 1 = 5$. Celda $5 \leftarrow \text{'O'}$.
  - **`'S'` (Consonante $\to$ Izquierda):** $\text{Frente} \leftarrow 2 - 1 = 1$. Celda $1 \leftarrow \text{'S'}$.
  - **`'U'` (Vocal $\to$ Derecha):** $\text{Final} \leftarrow 5 + 1 = 6$. Celda $6 \leftarrow \text{'U'}$.
  - **`'L'` (Consonante $\to$ Izquierda):** Como $\text{Frente} = 1$, no es posible decrementar $\text{Frente}$ ($\text{Frente} - 1 = 0 < 1$).  
    $\implies$ **OVERFLOW POR IZQUIERDA**. La inserción de `'L'` es **RECHAZADA**.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    | 'S' | 'T' | 'R' | 'M' | 'O' | 'U' |  -  |  -  |
  Punteros:   ↑                             ↑
            Frente                        Final
  ```
  $$\text{Frente} = 1, \quad \text{Final} = 6 \quad (\text{Total: } 6 \text{ elementos})$$

---

* **Paso f:** Insertar los caracteres `'I'` y `'Z'`
  - **`'I'` (Vocal $\to$ Derecha):** $\text{Final} \leftarrow 6 + 1 = 7$. Celda $7 \leftarrow \text{'I'}$. Operación exitosa.
  - **`'Z'` (Consonante $\to$ Izquierda):** $\text{Frente} = 1 \implies$ **OVERFLOW POR IZQUIERDA**. La inserción de `'Z'` es **RECHAZADA**.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    | 'S' | 'T' | 'R' | 'M' | 'O' | 'U' | 'I' |  -  |
  Punteros:   ↑                                   ↑
            Frente                              Final
  ```
  $$\text{Frente} = 1, \quad \text{Final} = 7 \quad (\text{Total: } 7 \text{ elementos})$$

---

* **Paso g:** Eliminar 3 elementos
  - Por restricción de salida, se eliminan sucesivamente por la **derecha (Final)**:
  - 1° Extrae `'I'` de pos. 7 $\to \text{Final} \leftarrow 6$.
  - 2° Extrae `'U'` de pos. 6 $\to \text{Final} \leftarrow 5$.
  - 3° Extrae `'O'` de pos. 5 $\to \text{Final} \leftarrow 4$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    | 'S' | 'T' | 'R' | 'M' |  -  |  -  |  -  |  -  |
  Punteros:   ↑                 ↑
            Frente            Final
  ```
  $$\text{Frente} = 1, \quad \text{Final} = 4 \quad (\text{Elementos extraídos: } \text{'I'}, \text{'U'}, \text{'O'}, \ \text{Total: } 4 \text{ elementos})$$

---

#### Cuadro Resumen Final – Ejercicio 2:
| Paso | Operación Solicitada | Elemento | Extremo | Punteros Resultantes | Estado del Arreglo `[1..8]` | Condición / Observación |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| **Inicio** | Inicialización | - | - | $F=0, Fin=0$ | `[ -, -, -, -, -, -, -, - ]` | Bicola Vacía |
| **a** | Eliminar 1 elemento | - | Derecha | $F=0, Fin=0$ | Sin cambios | **UNDERFLOW INICIAL** |
| **b** | Insertar 'M', 'E', 'R', 'A', 'T' | Varios | Bilateral | $F=2, Fin=6$ | `[ -, 'T', 'R', 'M', 'E', 'A', -, - ]` | Inicio en pos. media 4 |
| **c** | Eliminar por Izquierda | - | Izquierda | $F=2, Fin=6$ | Sin cambios | **Violación de Restricción** |
| **d** | Eliminar 2 elementos | 'A', 'E' | Derecha | $F=2, Fin=4$ | `[ -, 'T', 'R', 'M', -, -, -, - ]` | Eliminación por Final |
| **e.1** | Insertar 'O', 'S', 'U' | Varios | Bilateral | $F=1, Fin=6$ | `[ 'S', 'T', 'R', 'M', 'O', 'U', -, - ]` | $F=1$ alcanzado |
| **e.2** | Insertar 'L' | 'L' | Izquierda | $F=1, Fin=6$ | Sin cambios | **OVERFLOW POR IZQUIERDA** |
| **f.1** | Insertar 'I' | 'I' | Derecha | $F=1, Fin=7$ | `[ 'S', 'T', 'R', 'M', 'O', 'U', 'I', - ]` | Inserción en pos. 7 |
| **f.2** | Insertar 'Z' | 'Z' | Izquierda | $F=1, Fin=7$ | Sin cambios | **OVERFLOW POR IZQUIERDA** |
| **g** | Eliminar 3 elementos | 'I', 'U', 'O' | Derecha | $F=1, Fin=4$ | `[ 'S', 'T', 'R', 'M', -, -, -, - ]` | Restan consonantes |

---
---

# SECCIÓN III: BICOLAS CON RESTRICCIÓN DE ENTRADA

---

## Ejercicio 3: Bicola con Restricción de Entrada por Derecha

### Enunciado: (Puntos: 10%)
De la siguiente **Bicola** con restricción de entrada por derecha (solo se puede insertar por izquierda / Frente, pero se puede eliminar por ambos extremos), con una capacidad máxima de 8 elementos numéricos, indique el paso a paso de la inserción y eliminación de elementos.  
Inicialmente la bicola está vacía ($\text{Frente} = 0 \text{ y } \text{Final} = 0$) y la carga se inicia desde la posición media de la bicola (posición 5).

```text
                  ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

#### Reglas de Operación:
1. **Inserción (Solo por Izquierda / Frente):**
   - Si la bicola está vacía ($\text{Frente} = 0$), el elemento se ubica en la posición media: $\text{Frente} \leftarrow 5, \text{Final} \leftarrow 5$.
   - Si la bicola ya contiene elementos: se decrementa el Frente ($\text{Frente} \leftarrow \text{Frente} - 1$).
   - Si $\text{Frente} < 1$, se produce **OVERFLOW POR IZQUIERDA** (la operación se rechaza).
   - **Restricción:** Cualquier intento de insertar por la derecha debe ser **rechazado** por infringir la política de entrada.
2. **Eliminación por Izquierda (Frente):**
   - Extrae el elemento en $\text{Frente}$.
   - Si $\text{Frente} == \text{Final}$, la bicola queda vacía: $\text{Frente} \leftarrow 0, \text{Final} \leftarrow 0$.
   - En caso contrario: $\text{Frente} \leftarrow \text{Frente} + 1$.
3. **Eliminación por Derecha (Final):**
   - Extrae el elemento en $\text{Final}$.
   - Si $\text{Frente} == \text{Final}$, la bicola queda vacía: $\text{Frente} \leftarrow 0, \text{Final} \leftarrow 0$.
   - En caso contrario: $\text{Final} \leftarrow \text{Final} - 1$.

#### Secuencia de Operaciones:
- **a.** Insertar los elementos `10`, `25` y `42` por izquierda.
- **b.** Intentar insertar el elemento `99` por derecha.
- **c.** Insertar los elementos `58` y `71` por izquierda.
- **d.** Intentar insertar el elemento `83` por izquierda.
- **e.** Eliminar 1 elemento por derecha y 1 elemento por izquierda.
- **f.** Insertar los elementos `83` y `96` por izquierda.
- **g.** Eliminar 2 elementos por derecha.
- **h.** Eliminar 2 elementos por izquierda.
- **i.** Intentar eliminar 1 elemento por derecha.

---

### Resolución y Guía de Corrección – Ejercicio 3

#### Traza Paso a Paso:

* **Estado Inicial:**  
  $\text{Frente} = 0, \quad \text{Final} = 0, \quad \text{Cantidad} = 0$.
  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  |  -  |  -  |  -  |  -  |  -  |
  Punteros: Ninguno (Estructura Vacía)
  ```

---

* **Paso a:** Insertar los elementos `10`, `25` y `42` por izquierda
  - **`10`:** Bicola vacía $\implies$ ocupa pos. media 5. $\text{Frente} = 5, \quad \text{Final} = 5$. Celda $5 \leftarrow 10$.
  - **`25`:** $\text{Frente} \leftarrow 5 - 1 = 4$. Celda $4 \leftarrow 25$.
  - **`42`:** $\text{Frente} \leftarrow 4 - 1 = 3$. Celda $3 \leftarrow 42$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  | 42  | 25  | 10  |  -  |  -  |  -  |
  Punteros:              ↑           ↑
                       Frente      Final
  ```
  $$\text{Frente} = 3, \quad \text{Final} = 5 \quad (\text{Total: } 3 \text{ elementos})$$

---

* **Paso b:** Intentar insertar el elemento `99` por derecha
  - **CONDICIÓN / ERROR:** La estructura posee **restricción de entrada por derecha**.
  - **Justificación:** Solo se admiten ingresos por el Frente (izquierda). La inserción por el Final es inválida según la especificación del TDA. La operación es **RECHAZADA** y la bicola no se modifica.
  $$\text{Frente} = 3, \quad \text{Final} = 5 \quad (\text{Total: } 3 \text{ elementos})$$

---

* **Paso c:** Insertar los elementos `58` y `71` por izquierda
  - **`58`:** $\text{Frente} \leftarrow 3 - 1 = 2$. Celda $2 \leftarrow 58$.
  - **`71`:** $\text{Frente} \leftarrow 2 - 1 = 1$. Celda $1 \leftarrow 71$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    | 71  | 58  | 42  | 25  | 10  |  -  |  -  |  -  |
  Punteros:   ↑                       ↑
            Frente                  Final
  ```
  $$\text{Frente} = 1, \quad \text{Final} = 5 \quad (\text{Total: } 5 \text{ elementos})$$

---

* **Paso d:** Intentar insertar el elemento `83` por izquierda
  - Intenta $\text{Frente} \leftarrow 1 - 1 = 0$.
  - **CONDICIÓN:** **OVERFLOW POR IZQUIERDA**.
  - **Justificación:** El puntero Frente ha alcanzado el límite físico inferior del arreglo (posición 1). Aunque existen celdas libres a la derecha ($6, 7, 8$), la restricción impide insertar por derecha y el arreglo no es circular. Operación **RECHAZADA**.

---

* **Paso e:** Eliminar 1 elemento por derecha y 1 elemento por izquierda
  - **Eliminación por Derecha (Final):**
    - Extrae el elemento `10` de la pos. 5.
    - El puntero Final retrocede: $\text{Final} \leftarrow 5 - 1 = 4$.
  - **Eliminación por Izquierda (Frente):**
    - Extrae el elemento `71` de la pos. 1.
    - El puntero Frente avanza: $\text{Frente} \leftarrow 1 + 1 = 2$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  | 58  | 42  | 25  |  -  |  -  |  -  |  -  |
  Punteros:        ↑           ↑
                 Frente      Final
  ```
  $$\text{Frente} = 2, \quad \text{Final} = 4 \quad (\text{Elementos extraídos: } 10 \text{ y } 71, \ \text{Total: } 3 \text{ elementos})$$

---

* **Paso f:** Insertar los elementos `83` y `96` por izquierda
  - **`83`:** Como $\text{Frente} = 2$, la posición 1 quedó liberada tras la eliminación anterior:  
    $\text{Frente} \leftarrow 2 - 1 = 1$. Celda $1 \leftarrow 83$. Inserción exitosa.
  - **`96`:** $\text{Frente} = 1 \implies \text{Frente} - 1 = 0 < 1 \implies$ **OVERFLOW POR IZQUIERDA**.  
    La inserción de `96` es **RECHAZADA**.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    | 83  | 58  | 42  | 25  |  -  |  -  |  -  |  -  |
  Punteros:   ↑                 ↑
            Frente            Final
  ```
  $$\text{Frente} = 1, \quad \text{Final} = 4 \quad (\text{Total: } 4 \text{ elementos})$$

---

* **Paso g:** Eliminar 2 elementos por derecha
  - 1° Extrae `25` (pos. 4) $\to \text{Final} \leftarrow 4 - 1 = 3$.
  - 2° Extrae `42` (pos. 3) $\to \text{Final} \leftarrow 3 - 1 = 2$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    | 83  | 58  |  -  |  -  |  -  |  -  |  -  |  -  |
  Punteros:   ↑     ↑
            Frente Final
  ```
  $$\text{Frente} = 1, \quad \text{Final} = 2 \quad (\text{Elementos extraídos: } 25 \text{ y } 42, \ \text{Total: } 2 \text{ elementos})$$

---

* **Paso h:** Eliminar 2 elementos por izquierda
  - 1° Extrae `83` (pos. 1) $\to \text{Frente} \leftarrow 1 + 1 = 2$.
  - 2° Extrae `58` (pos. 2). Como $\text{Frente} == \text{Final} == 2$, se extrae el último elemento existente y la estructura queda completamente vacía.  
    $\implies \text{Frente} \leftarrow 0, \quad \text{Final} \leftarrow 0$.

  ```text
  Pos:     |  1  |  2  |  3  |  4  |  5  |  6  |  7  |  8  |
  Dato:    |  -  |  -  |  -  |  -  |  -  |  -  |  -  |  -  |
  Punteros: Ninguno (Estructura Vacía)
  ```
  $$\text{Frente} = 0, \quad \text{Final} = 0 \quad (\text{Total: } 0 \text{ elementos})$$

---

* **Paso i:** Intentar eliminar 1 elemento por derecha
  - **CONDICIÓN:** **UNDERFLOW**.
  - **Justificación:** $\text{Frente} = 0$ y $\text{Final} = 0$. La estructura se encuentra vacía; no hay datos para extraer. Operación rechazada.

---

#### Cuadro Resumen Final – Ejercicio 3:
| Paso | Operación Solicitada | Elemento | Extremo | Punteros Resultantes | Estado del Arreglo `[1..8]` | Condición / Observación |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| **Inicio** | Inicialización | - | - | $F=0, Fin=0$ | `[ -, -, -, -, -, -, -, - ]` | Bicola Vacía |
| **a** | Insertar 10, 25, 42 | 10, 25, 42 | Izquierda | $F=3, Fin=5$ | `[ -, -, 42, 25, 10, -, -, - ]` | Inicio en pos. media 5 |
| **b** | Insertar 99 por Derecha | 99 | Derecha | $F=3, Fin=5$ | Sin cambios | **Violación de Restricción** |
| **c** | Insertar 58, 71 | 58, 71 | Izquierda | $F=1, Fin=5$ | `[ 71, 58, 42, 25, 10, -, -, - ]` | Límite $F=1$ alcanzado |
| **d** | Insertar 83 | 83 | Izquierda | $F=1, Fin=5$ | Sin cambios | **OVERFLOW POR IZQUIERDA** |
| **e** | Eliminar 1 Der y 1 Izq | 10 (Der), 71 (Izq) | Ambos | $F=2, Fin=4$ | `[ -, 58, 42, 25, -, -, -, - ]` | Libera pos. 1 y pos. 5 |
| **f.1** | Insertar 83 | 83 | Izquierda | $F=1, Fin=4$ | `[ 83, 58, 42, 25, -, -, -, - ]` | Reutiliza pos. 1 liberada |
| **f.2** | Insertar 96 | 96 | Izquierda | $F=1, Fin=4$ | Sin cambios | **OVERFLOW POR IZQUIERDA** |
| **g** | Eliminar 2 por Derecha | 25, 42 | Derecha | $F=1, Fin=2$ | `[ 83, 58, -, -, -, -, -, - ]` | Salen por Final |
| **h** | Eliminar 2 por Izquierda | 83, 58 | Izquierda | $F=0, Fin=0$ | `[ -, -, -, -, -, -, -, - ]` | Vaciado total ($F=Fin$) |
| **i** | Eliminar 1 por Derecha | - | Derecha | $F=0, Fin=0$ | Sin cambios | **UNDERFLOW** (Bicola vacía) |

---
---

# SECCIÓN IV: CUADRO COMPARATIVO GENERAL DE POLÍTICAS DE RESTRICCIÓN

| Tipo de Estructura | Inserción por Frente (Izq) | Inserción por Final (Der) | Extracción por Frente (Izq) | Extracción por Final (Der) | Comportamiento Típico |
| :--- | :---: | :---: | :---: | :---: | :--- |
| **Bicola Irrestricta (Estándar)** | Habilitada | Habilitada | Habilitada | Habilitada | Cola doble clásica de libre acceso |
| **Restricción de Salida por Derecha** | Habilitada | Habilitada | **Habilitada** | **PROHIBIDA** | Clasificación doble de entrada, salida tipo Cola FIFO / Pila LIFO según extremo |
| **Restricción de Salida por Izquierda** | Habilitada | Habilitada | **PROHIBIDA** | **Habilitada** | Salida forzada por el Final |
| **Restricción de Entrada por Derecha** | **Habilitada** | **PROHIBIDA** | Habilitada | Habilitada | Entrada única frontal, consumo bidireccional |
| **Restricción de Entrada por Izquierda** | **PROHIBIDA** | **Habilitada** | Habilitada | Habilitada | Entrada única por cola, consumo bidireccional |

---

### IMPORTANTE PARA EL EXAMEN:
- Si el enunciado especifica que la carga inicia en la **posición media**, el primer elemento siempre se sitúa en la posición indicada (típicamente 4 o 5) y en ese momento $\text{Frente} = \text{Final} = \text{Posición Media}$.
- Justifique siempre los casos donde una operación no se ejecuta, señalando si fue por **Underflow** (vacía), **Overflow por extremo** (límite del arreglo) o **Infracción a la Política de Restricción** de la variante evaluada.
