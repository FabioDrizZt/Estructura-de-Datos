# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 8

**Apellido y Nombre:** ........................................................................  
**DNI:** ............................................................................................  
**e-mail:** ........................................................................................  

---

## ESTRUCTURA DE DATOS - INSTANCIA PRÁCTICA - Unidades 1 a 8

### Consignas:
- El ejercicio 6 debe ser resuelto mediante programación C/ C++, deberá contener comentarios (sobre todo la identificación del alumno) y además debe incluir el/ los TAD's correspondientes. La solución de este ejercicio deberá ser remitido vía e-mail (NO remitir los `.exe`) a las siguientes direcciones: `lgaray@ucse.edu.ar` y `monicalliana.mamani@ucse.edu.ar`. En asunto: **Examen Libre - ED**. En cuerpo: *Apellido y Nombre - DNI, y el detalle de los archivos entregados*.
- Para considerar **APROBADA** la presente instancia, se debe reunir un porcentaje igual o mayor a **60%**.
- Un puntaje por debajo del 60%, implicará la **NO APROBACIÓN** de la instancia.
- Intervalo de tiempo para resolución: de 16:30 a 18:30 hs.

---

### 1. (Puntos 10%)
Dado el siguiente arreglo $V$:

| 55 | 18 | 42 | 7 | 63 | 31 | 76 | 14 |
|:--:|:--:|:--:|:-:|:--:|:--:|:--:|:--:|

Ordenar sus elementos utilizando el método **Selection Sort**. Mostrar en las distintas pasadas el estado del arreglo.

---

### 2. Dado el siguiente módulo recursivo:
```c
int examen(int base, int exp){
    if (exp == 0) {
        return 1;
    }
    else {
        return base * examen(base, exp - 1);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas para `examen(3, 4)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Bicola** con restricción de entrada por derecha (solo se puede insertar por izquierda), con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos. Inicialmente la bicola está vacía ($\text{Frente y Final} = 0$) y la carga se inicia desde la posición media de la bicola.

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

- **a.** Insertar los elementos `15`, `22`, `38`, `47`
- **b.** Eliminar 1 elemento por derecha
- **c.** Eliminar 1 elemento por izquierda
- **d.** Insertar los elementos `51`, `63`, `74`, `89` y `92`
- **e.** Eliminar 2 elementos por derecha

---

### 4. Árboles ABB:
**i.** Dibujar el árbol correspondiente a la siguiente secuencia:  
`40 | 20 | 60 | 10 | 30 | 50 | 75 | 5 | 15 | 25 | 35 | 45 | 55 | 70 | 80`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo, si es necesario, balancearlo. Luego insertar los valores **3** y **65**, y eliminar el elemento **20** del árbol, y en cada caso rebalancear si es necesario ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Indentación** y realizar el recorrido en **Pre-Orden**. ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo **dirigido y ponderado** $G$ con:
- $V = \{A, B, C, D, E, F, G, H\}$
- $A = \{(A, B, 4), (A, C, 3), (A, D, 7), (B, C, 2), (B, E, 5), (C, D, 2), (C, F, 8), (D, E, 3), (D, F, 4), (D, G, 6), (E, G, 4), (E, H, 9), (F, G, 1), (F, H, 5), (G, H, 2)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en profundidad (DFS) del grafo a partir del vértice `"A"`.  
**c.** Obtener el camino más corto desde `"A"` hasta el vértice destino **`"H"`** aplicando el algoritmo de **DIJKSTRA** (mostrar la tabla de iteraciones paso a paso con las distancias tentativas, definitivas y predecesores, indicando el camino resultante y su costo total).

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Determinar si una palabra es **palíndromo** utilizando una **pila estática P** y una **lista doblemente enlazada L**.

- **a)** Cada carácter de la palabra ingresada se carga simultáneamente en la pila estática P y al final de la lista doblemente enlazada L.
- **b)** Para verificar si es palíndromo, se desapila cada carácter de P y se compara con cada carácter de L recorriéndola desde el inicio. Si todos coinciden, la palabra es palíndromo.

> **Nota:** Las estructuras mencionadas pueden almacenar entre 2 y 12 caracteres. Los caracteres se ingresan uno a uno. Solo se aceptan letras (a-z, A-Z), la comparación no distingue mayúsculas de minúsculas.

El programa deberá mostrar un menú que permita las siguientes operaciones:
1. **Cargar caracteres** (cargar pila P y lista L)
2. **Verificar palíndromo:** realizada la verificación, mostrar el resultado y liberar las estructuras
3. **Mostrar estructuras**
4. **Salir programa**

#### Distribución puntaje Ejercicio 6:
- **Carga y Control:** ........................................... (7%)
- **Verificación:** ................................................ (15%)
- **Muestra:** ..................................................... (7%)
- **Comentarios (documentación interna):** ..... (5%)
- **TDA's (inclusión, modificación):** ................ (10%)

#### Ejemplo:
Sea la palabra: `RADAR`  
Luego de la carga las estructuras quedarán:

- **Pila P (Estática):**
  $$\text{tope} \longrightarrow \begin{array}{|c|} \hline R \\ \hline A \\ \hline D \\ \hline A \\ \hline R \\ \hline \end{array}$$

- **Lista L (Doblemente Enlazada):**
  $$\text{NULL} \longleftrightarrow [R] \longleftrightarrow [A] \longleftrightarrow [D] \longleftrightarrow [A] \longleftrightarrow [R] \longleftrightarrow \text{NULL}$$

- **Verificación:**

  | Desapilado (P) | Elemento (L) | ¿Coincide? |
  |:-:|:-:|:-:|
  | R | R | ✅ |
  | A | A | ✅ |
  | D | D | ✅ |
  | A | A | ✅ |
  | R | R | ✅ |

  **Resultado:** `"RADAR"` **ES** palíndromo.

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
