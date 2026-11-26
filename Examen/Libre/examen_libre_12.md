# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 12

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

| 38 | 81 | 22 | 59 | 14 | 75 | 43 | 67 |
|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|

Ordenar sus elementos en forma ascendente utilizando el método **QuickSort**. Tomar como pivote el **primer elemento** de cada sublista. Mostrar paso a paso la traza de partición con los punteros `i` y `j`, los intercambios realizados y el árbol de llamadas recursivas hasta completar el ordenamiento.

---

### 2. Dado el siguiente módulo recursivo:
```cpp
void examen(int n) {
    if (n > 0) {
        examen(n / 2);
        cout << (n % 2);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas y la salida en pantalla para `examen(10)` y `examen(512)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Bicola** con restricción de salida por derecha (solo se puede eliminar por izquierda / Frente), con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos. Tener en cuenta que las letras vocales se insertan por izquierda y las consonantes por derecha. Inicialmente la bicola está vacía ($\text{Frente y Final} = 0$) y la carga se inicia desde la posición media de la bicola.

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

- **a.** Insertar los elementos `'A'`, `'C'`, `'E'` y `'R'`
- **b.** Eliminar 1 elemento
- **c.** Insertar los elementos `'I'`, `'T'`, `'O'` y `'S'`
- **d.** Eliminar 2 elementos
- **e.** Insertar los elementos `'P'`, `'U'` y `'N'`
- **f.** Eliminar 2 elementos

---

### 4. Árboles ABB / AVL:
**i.** Dibujar el árbol binario de búsqueda (ABB) correspondiente a la siguiente secuencia de claves:  
`65 | 32 | 84 | 18 | 47 | 73 | 96 | 10 | 25 | 39 | 55 | 70 | 79 | 88 | 99`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo. Luego:
- Insertar sucesivamente los valores **14** y **76**.
- Eliminar el elemento **32** del árbol.
- En cada caso, indicar si se produce desbalance y rebalancear aplicando la rotación AVL correspondiente (RSD, RSI, RDD, RDI), explicitando el nodo pivote ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Indentación** y realizar el recorrido en **Pre-Orden** y **In-Orden** ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo no dirigido y ponderado $G$ con:
- $V = \{M, N, P, Q, R, S, T\}$
- $A = \{(M, N, 4), (M, P, 2), (N, P, 1), (N, Q, 5), (P, R, 8), (P, Q, 7), (Q, S, 3), (Q, R, 6), (R, T, 4), (S, T, 2)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en profundidad (**DFS**) del grafo a partir del vértice `"M"`.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando el algoritmo de **PRIM** partiendo del vértice `"M"` (mostrar la tabla con los vértices visitados, las aristas candidatas seleccionadas en cada iteración y el costo total del árbol resultante).

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número **decimal** (base 10) a su representación equivalente en **octal** (base 8), utilizando dos estructuras de datos complementarias: una **pila dinámica P** (implementada mediante una Lista Simplemente Enlazada) y una **bicola estática B** (implementada en un arreglo con capacidad máxima de 10 elementos):

- **a) Carga y Divisiones Sucesivas (Pila Dinámica P):**
  Se ingresa un número decimal entero positivo $N$ ($1 \le N \le 65535$). Mediante el algoritmo de divisiones sucesivas por 8, cada resto obtenido ($0 \dots 7$) se **apila** en la pila dinámica $P$. Simultáneamente, se contabiliza la cantidad de dígitos octales generados.

- **b) Transferencia y Encolado en Bicola B:**
  Para obtener la cifra octal en su orden de lectura natural de izquierda a derecha (desde el dígito más significativo hasta el menos significativo), se desapila cada elemento de la pila dinámica $P$ (liberando nodo a nodo la memoria dinámica con `delete`) y se encola por el **Final** de la bicola estática $B$.

- **c) Despliegue, Muestra y Comprobación:**
  El contenido de la bicola $B$, leído o desencolado desde el Frente al Final, representa la cifra octal resultante. Se muestra el número octal equivalente y se realiza la comprobación matemática reconstruyendo el valor decimal original mediante la suma ponderada de potencias de 8:
  $$\text{Decimal} = \sum_{j=0}^{m-1} d_j \times 8^j$$
  certificando que el valor coincide exactamente con el número decimal ingresado inicialmente.

El programa deberá mostrar un menú interactivo que permita las siguientes operaciones:
1. **Cargar número decimal:** solicitar el valor, realizar divisiones sucesivas por 8 y apilar restos en la Pila $P$.
2. **Obtener octal:** desapilar de $P$ (liberando memoria dinámica), encolar en la Bicola $B$ por Final, y mostrar la cifra octal resultante junto a su comprobación matemática.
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
Sea el número decimal ingresado: `372`

#### 1. Proceso de Divisiones Sucesivas por 8:
- $372 \div 8 = 46$, resto $4 \implies$ apila `4` en $P$
- $46 \div 8 = 5$, resto $6 \implies$ apila `6` en $P$
- $5 \div 8 = 0$, resto $5 \implies$ apila `5` en $P$ (fin de divisiones)

---

#### 2. Estado de la Pila Dinámica P luego de las divisiones:
$$\text{tope} \longrightarrow [5] \to [6] \to [4] \to \text{NULL}$$

---

#### 3. Estado de la Bicola Estática B luego de desapilar de P y encolar:
$$\text{Frente} = 1,\quad \text{Final} = 3$$

```text
Frente                   Final
  ↓                        ↓
| 5 | 6 | 4 | _ | _ | _ | _ | _ | _ | _ |
```

- **Número Octal equivalente:** `564`  
  $$\text{Comprobación: } 5\times 8^2 + 6\times 8^1 + 4\times 8^0 = 5\times 64 + 6\times 8 + 4\times 1 = 320 + 48 + 4 = 372$$

- **Conclusión:** El valor reconstruido coincide exactamente con el decimal original `372`.

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
  - Respeto estricto del encapsulamiento de los TDAs (utilizar funciones primitivas para operar sobre las estructuras).
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
