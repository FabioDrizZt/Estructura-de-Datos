# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 13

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

| 71 | 24 | 85 | 13 | 68 | 42 | 90 | 37 |
|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|

Ordenar sus elementos en forma ascendente utilizando el método **Binarie Insertion Sort (Inserción Binaria)**. Mostrar en las distintas pasadas el estado del arreglo, indicando en cada una el elemento mínimo seleccionado y la posición con la que se realiza el intercambio.

---

### 2. Dado el siguiente módulo recursivo:
```cpp
int examen(int n) {
    if (n < 10) {
        return 1;
    } else {
        return 1 + examen(n / 10);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas y el valor retornado para `examen(409512)` y `examen(3212)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Bicola** con restricción de salida por izquierda (solo se puede eliminar por derecha / Final), con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos. Tener en cuenta que las letras consonantes se insertan por izquierda y las vocales por derecha. Inicialmente la bicola está vacía ($\text{Frente y Final} = 0$) y la carga se inicia desde la posición media de la bicola.

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

- **a.** Insertar los elementos `'M'`, `'E'`, `'R'` y `'A'`
- **b.** Eliminar 1 elemento
- **c.** Insertar los elementos `'S'`, `'I'`, `'T'` y `'O'`
- **d.** Eliminar 2 elementos
- **e.** Insertar los elementos `'L'`, `'U'` y `'P'`
- **f.** Eliminar 2 elementos

---

### 4. Árboles ABB / AVL:
**i.** Dibujar el árbol binario de búsqueda (ABB) correspondiente a la siguiente secuencia de claves:  
`58 | 29 | 82 | 14 | 43 | 71 | 95 | 8 | 21 | 36 | 50 | 66 | 77 | 89 | 98`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo. Luego:
- Insertar sucesivamente los valores **11** y **69**.
- Eliminar el elemento **29** del árbol.
- En cada caso, indicar si se produce desbalance y rebalancear aplicando la rotación AVL correspondiente (RSD, RSI, RDD, RDI), explicitando el nodo pivote ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Indentación** y realizar el recorrido en **In-Orden** y **Post-Orden** ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo dirigido y ponderado $G$ con:
- $V = \{A, B, C, D, E, F, G\}$
- $A = \{(A, B, 3), (A, C, 6), (B, C, 2), (B, D, 4), (C, D, 1), (C, E, 4), (D, E, 2), (D, F, 5), (E, G, 3), (F, G, 2)\}$

**a.** Dibujar el grafo dirigido correspondiente.  
**b.** Realizar y mostrar el recorrido en profundidad (**DFS**) del grafo a partir del vértice `"A"`.  
**c.** Obtener el camino más corto desde el vértice `"A"` hasta el vértice destino **`"G"`** aplicando el algoritmo de **DIJKSTRA** (mostrar la tabla de iteraciones con distancias tentativas, definitivas y predecesores, indicando el camino resultante y su costo total).

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número **decimal** (base 10) a su representación equivalente en **hexadecimal** (base 16), utilizando dos estructuras de datos complementarias: una **pila dinámica P** de caracteres (implementada mediante una Lista Simplemente Enlazada de tipo `char`) y una **bicola estática B** de caracteres (implementada en un arreglo con capacidad máxima de 10 elementos):

- **a) Carga y Divisiones Sucesivas (Pila Dinámica P):**
  Se ingresa un número decimal entero positivo $N$ ($1 \le N \le 65535$). Mediante el algoritmo de divisiones sucesivas por 16:
  - Cada resto obtenido ($0 \dots 15$) se transforma a su carácter hexadecimal correspondiente: los valores $0 \dots 9$ a los caracteres `'0'` $\dots$ `'9'`, y los valores $10 \dots 15$ a las letras mayúsculas `'A'` $\dots$ `'F'`.
  - Cada carácter se **apila** en la pila dinámica $P$. Simultáneamente, se contabiliza la cantidad de dígitos hexadecimales generados.

- **b) Transferencia y Encolado en Bicola B:**
  Para obtener la cifra hexadecimal en su orden de lectura natural de izquierda a derecha (desde el dígito más significativo MSB hasta el menos significativo LSB), se desapila cada carácter de la pila dinámica $P$ (liberando nodo a nodo la memoria dinámica con `delete`) y se encola por el **Final** de la bicola estática $B$.

- **c) Despliegue, Muestra y Comprobación:**
  El contenido de la bicola $B$, leído o desencolado desde el Frente al Final, representa la cifra hexadecimal resultante. Se muestra el número hexadecimal equivalente y se realiza la comprobación matemática reconstruyendo el valor decimal original mediante la suma ponderada de potencias de 16:
  $$\text{Decimal} = \sum_{k=0}^{p-1} \text{valor}(c_k) \times 16^k$$
  *(donde $\text{valor}('0'\dots'9') = 0\dots 9$ y $\text{valor}('A'\dots'F') = 10\dots 15$)*, certificando que el valor coincide exactamente con el número decimal ingresado inicialmente.

El programa deberá mostrar un menú interactivo que permita las siguientes operaciones:
1. **Cargar número decimal:** solicitar el valor, realizar divisiones sucesivas por 16 y apilar caracteres en la Pila $P$.
2. **Obtener hexadecimal:** desapilar de $P$ (liberando memoria dinámica), encolar en la Bicola $B$ por Final, y mostrar la cifra hexadecimal resultante junto a su comprobación matemática.
3. **Mostrar estructuras:** visualizar el estado actual de la Pila dinámica $P$ (recorriendo sus nodos) y de la Bicola estática $B$ (mostrando índices, `Frente`, `Final` y contenido del arreglo).
4. **Salir del programa.**

#### Distribución puntaje Ejercicio 6:
- **Carga y Control de Entrada:** ................................ (7%)
- **Conversión y Transferencia (Pila a Bicola):** ........ (15%)
- **Muestra, Desencolado y Comprobación:** ................ (7%)
- **Comentarios (documentación interna):** ................. (5%)
- **TDA's (definición formal y uso de primitivas):** ..... (11%)

---

#### Ejemplo de Ejecución:
Sea el número decimal ingresado: `758`

#### 1. Proceso de Divisiones Sucesivas por 16:
- $758 \div 16 = 47$, resto $6 \implies$ apila `'6'` en $P$
- $47 \div 16 = 2$, resto $15 \implies$ transforma $15 \to \text{'F'}$, apila `'F'` en $P$
- $2 \div 16 = 0$, resto $2 \implies$ apila `'2'` en $P$ (fin de divisiones)

---

#### 2. Estado de la Pila Dinámica P luego de las divisiones:
$$\text{tope} \longrightarrow ['2'] \to ['F'] \to ['6'] \to \text{NULL}$$

---

#### 3. Estado de la Bicola Estática B luego de desapilar de P y encolar:
$$\text{Frente} = 1,\quad \text{Final} = 3$$

```text
Frente                   Final
  ↓                        ↓
| 2 | F | 6 | _ | _ | _ | _ | _ | _ | _ |
```

- **Número Hexadecimal equivalente:** `2F6`  
  $$\text{Comprobación: } 2\times 16^2 + 15\times 16^1 + 6\times 16^0 = 2\times 256 + 15\times 16 + 6\times 1 = 512 + 240 + 6 = 758$$

- **Conclusión:** El valor reconstruido coincide exactamente con el decimal original `758`.

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
  - Respeto estricto del encapsulamiento de los TDAs (utilizar funciones primitivas para operar sobre las estructuras).
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
