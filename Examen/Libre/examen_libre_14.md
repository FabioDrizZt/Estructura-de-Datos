# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 14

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

| 48 | 15 | 82 | 36 | 63 | 27 | 91 | 54 |
|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|

Ordenar sus elementos en forma ascendente utilizando el método **MergeSort (Ordenamiento por Mezcla / Fusión)**. Mostrar el árbol de descomposición recursiva hasta sublistas unitarias y la traza detallada de cada una de las pasadas de mezcla (*merge*), indicando las comparaciones, los punteros a las sublistas y el estado del arreglo en cada etapa.

---

### 2. Dado el siguiente módulo recursivo:
```cpp
int examen(int n) {
    if (n < 10) {
        return n;
    } else {
        return (n % 10) + examen(n / 10);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas y el valor retornado para `examen(3847)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Pila Doble Estática** compartida sobre un arreglo de capacidad máxima de 8 elementos (con posiciones indexadas de 1 a 8), indique el paso a paso de las operaciones de apilado y desapilado de elementos, mostrando el estado del arreglo y los valores de los punteros $\text{Tope}_1$ y $\text{Tope}_2$ al finalizar cada paso.

Tener en cuenta que:
- La **Pila 1** almacena las **letras vocales** e inicia en el extremo izquierdo (crece de izquierda a derecha, incrementando $\text{Tope}_1$).
- La **Pila 2** almacena las **letras consonantes** e inicia en el extremo derecho (crece de derecha a izquierda, decrementando $\text{Tope}_2$).
- Inicialmente ambas pilas están vacías ($\text{Tope}_1 = 0$, $\text{Tope}_2 = 9$).
- En caso de producirse condiciones de error (**Overflow / Choque de Topes** por estructura llena o **Underflow** por desapilar en pila vacía), el alumno debe detectarlo, indicarlo explícitamente y justificar qué ocurre con la estructura y los punteros.

```text
Tope1 = 0 ➡ | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |  ⬅ Tope2 = 9

```

- **a.** Apilar los elementos `'B'`, `'A'`, `'D'` y `'E'`
- **b.** Desapilar 1 elemento de la Pila 1 y 1 elemento de la Pila 2
- **c.** Apilar los elementos `'I'`, `'F'`, `'O'` y `'G'`
- **d.** Desapilar 1 elemento de la Pila 1
- **e.** Apilar los elementos `'H'`, `'U'` y `'J'`
- **f.** Intentar apilar el elemento `'K'`
- **g.** Desapilar 1 elemento de la Pila 1 y 2 elementos de la Pila 2

---

### 4. Árboles ABB / AVL:
**i.** Dibujar el árbol binario de búsqueda (ABB) correspondiente a la siguiente secuencia de claves:  
`60 | 35 | 85 | 20 | 48 | 72 | 94 | 12 | 28 | 42 | 55 | 68 | 78 | 90 | 98`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo. Luego:
- Insertar sucesivamente los valores **16** y **80**.
- Eliminar el elemento **35** del árbol.
- En cada caso, indicar si se produce desbalance y rebalancear aplicando la rotación AVL correspondiente (RSD, RSI, RDD, RDI), explicitando el nodo pivote ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Indentación** y realizar el recorrido en **Pre-Orden** y **Post-Orden** ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo no dirigido y ponderado $G$ con:
- $V = \{A, B, C, D, E, F, G\}$
- $A = \{(A, B, 7), (A, D, 5), (B, C, 8), (B, D, 9), (B, E, 7), (C, E, 5), (D, E, 15), (D, F, 6), (E, F, 8), (E, G, 9), (F, G, 11)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en anchura (**BFS**) del grafo a partir del vértice `"A"`, indicando la cola de soporte y los vértices visitados en cada paso.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando el algoritmo de **KRUSKAL** (mostrar la tabla con las aristas ordenadas por costo, el análisis de formación de ciclos en cada iteración y el costo total del árbol resultante).

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número **decimal** (base 10) a su representación equivalente en **base $B$ arbitraria ($2 \le B \le 16$)**, utilizando dos estructuras de datos complementarias: una **pila dinámica P** de caracteres (implementada mediante una Lista Simplemente Enlazada de tipo `char`) y una **bicola estática B** de caracteres (implementada en un arreglo con capacidad máxima de 16 elementos):

- **a) Carga y Divisiones Sucesivas (Pila Dinámica P):**
  Se ingresa un número decimal entero positivo $N$ ($1 \le N \le 65535$) y la base de destino deseada $B$ ($2 \le B \le 16$). Mediante el algoritmo de divisiones sucesivas por $B$:
  - Cada resto obtenido ($0 \dots B-1$) se convierte a su carácter correspondiente: los valores $0 \dots 9$ se transforman a `'0'` $\dots$ `'9'`, y los valores $10 \dots 15$ a las letras mayúsculas `'A'` $\dots$ `'F'`.
  - Cada carácter se **apila** en la pila dinámica $P$. Simultáneamente, se contabiliza la cantidad de dígitos generados.

- **b) Transferencia y Encolado en Bicola B:**
  Para obtener la cifra en su orden de lectura natural de izquierda a derecha (desde el dígito más significativo MSB hasta el menos significativo LSB), se desapila cada carácter de la pila dinámica $P$ (liberando nodo a nodo la memoria dinámica con `delete`) y se encola por el **Final** de la bicola estática $B$.

- **c) Despliegue, Muestra y Comprobación:**
  El contenido de la bicola $B$, leído o desencolado desde el Frente al Final, representa la cifra resultante en base $B$. Se muestra el número en la base indicada y se realiza la comprobación matemática reconstruyendo el valor decimal original mediante la suma ponderada de potencias de $B$:
  $$\text{Decimal} = \sum_{k=0}^{m-1} \text{valor}(d_k) \times B^k$$
  *(donde $\text{valor}('0'\dots'9') = 0\dots 9$ y $\text{valor}('A'\dots'F') = 10\dots 15$)*, certificando que el valor coincide exactamente con el número decimal ingresado inicialmente.

El programa deberá mostrar un menú interactivo que permita las siguientes operaciones:
1. **Cargar número decimal y base destino:** solicitar el valor decimal $N$ y la base $B$ ($2 \le B \le 16$), realizar divisiones sucesivas por $B$ y apilar caracteres en la Pila $P$.
2. **Obtener conversión:** desapilar de $P$ (liberando memoria dinámica), encolar en la Bicola $B$ por Final, y mostrar la cifra resultante en base $B$ junto a su comprobación matemática.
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
Sea el número decimal ingresado: `438` y la base elegida: `12` (Base Duodecimal)

#### 1. Proceso de Divisiones Sucesivas por 12:
- $438 \div 12 = 36$, resto $6 \implies$ apila `'6'` en $P$
- $36 \div 12 = 3$, resto $0 \implies$ apila `'0'` en $P$
- $3 \div 12 = 0$, resto $3 \implies$ apila `'3'` en $P$ (fin de divisiones)

---

#### 2. Estado de la Pila Dinámica P luego de las divisiones:
$$\text{tope} \longrightarrow ['3'] \to ['0'] \to ['6'] \to \text{NULL}$$

---

#### 3. Estado de la Bicola Estática B luego de desapilar de P y encolar:
$$\text{Frente} = 1,\quad \text{Final} = 3$$

```text
Frente                   Final
  ↓                        ↓
| 3 | 0 | 6 | _ | _ | _ | _ | _ | _ | _ | _ | _ | _ | _ | _ | _ |
```

- **Número en Base 12 equivalente:** `306`  
  $$\text{Comprobación: } 3\times 12^2 + 0\times 12^1 + 6\times 12^0 = 3\times 144 + 0 + 6\times 1 = 432 + 0 + 6 = 438$$

- **Conclusión:** El valor reconstruido coincide exactamente con el decimal original `438`.

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
  - Respeto estricto del encapsulamiento de los TDAs (utilizar funciones primitivas para operar sobre las estructuras).
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
