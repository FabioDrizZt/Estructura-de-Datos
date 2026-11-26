# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre (Julio 2026)

**Apellido y Nombre:** ........................................................................  
**DNI:** ............................................................................................  
**e-mail:** ........................................................................................  

---

## ESTRUCTURA DE DATOS - INSTANCIA PRÁCTICA - Unidades 1 a 8

### Consignas:
- El ejercicio 6 debe ser resuelto mediante programación C/ C++, deberá contener comentarios (sobre todo la identificación del alumno) y además debe incluir el/ los TAD's correspondientes. La solución de este ejercicio deberá ser remitido vía e-mail (NO remitir los `.exe`) a las siguientes direcciones: `lgaray@ucse.edu.ar` y `monicalliana.mamani@ucse.edu.ar`. En asunto: **Examen Libre Julio 2026 - ED**. En cuerpo: *Apellido y Nombre - DNI, y el detalle de los archivos entregados*.
- Para considerar **APROBADA** la presente instancia, se debe reunir un porcentaje igual o mayor a **60%**.
- Un puntaje por debajo del 60%, implicará la **NO APROBACIÓN** de la instancia.
- Intervalo de tiempo para resolución: de 16:30 a 18:30 hs.

---

### 1. (Puntos 10%)
Dado el siguiente arreglo $V$:

| 8 | 29 | 80 | 20 | 46 | 28 | 72 | 54 |
|:-:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|

Ordenar sus elementos utilizando el método **Shaker Sort**. Mostrar en las distintas pasadas el estado del arreglo.

---

### 2. Dado el siguiente módulo recursivo:
```c
int libre(int n){
    if (n == 1) {
        return 1;
    }
    else {
        return n * libre(n - 1);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas para el módulo .......... **(2%)**

---

### 3. (10%)
De la siguiente **Bicola** con restricción de salida por izquierda, con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos. Tener en cuenta que las consonantes se insertan por izquierda y las vocales por derecha. Inicialmente la bicola está vacía ($\text{Frente y Final} = 0$) y la carga se inicia desde la posición media de la bicola.

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

- **a.** Eliminar 1 elemento
- **b.** Insertar los elementos `'A'`, `'B'`, `'C'`, `'D'` y `'E'`
- **c.** Eliminar 2 elementos
- **d.** Insertar los elementos `'F'`, `'G'`, `'H'` e `'I'`
- **e.** Insertar elemento `'J'` y `'K'`

---

### 4. Árboles ABB:
**i.** Dibujar el árbol correspondiente a la siguiente secuencia:  
`72 | 3 | 80 | 45 | 2 | 75 | 30 | 10 | 54 | 29 | 55 | 38 | 7 | 85 | 82`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo, si es necesario, balancearlo. Luego insertar los valores **5** y **50**, y eliminar el elemento **30** del árbol, y en cada caso rebalancear si es necesario ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Indentación** y realizar el recorrido tal que muestre los elementos en orden ascendente. ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo $G$ con:
- $V = \{A, B, C, D, E, F\}$
- $A = \{(A, B, 4), (A, C, 2), (B, C, 5), (B, D, 10), (C, E, 3), (D, E, 4), (D, F, 11), (E, F, 6)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en profundidad (DFS) del grafo a partir del vértice `"C"`.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando **PRIM**.

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número binario a su equivalente decimal aplicando el siguiente proceso, en el cual se utilizará una **cola C**, implementada mediante una **Lista Simple** y una **pila estática P**.

- **a)** Cada dígito binario ingresado se carga en la cola C, y paralelamente en la pila estática P se carga la secuencia $0, 1, 2, \dots, N-1$ siendo $N$ la cantidad de dígitos binarios ingresados.
- **b)** Para obtener el valor decimal equivalente, se acumula el producto que resulta de multiplicar cada elemento de la cola con la potencia $X$ de 2, siendo $X$ el valor que se va quitando de la pila.

> **Nota:** Las estructuras mencionadas pueden almacenar entre 2 y 10 elementos. Los dígitos binarios se ingresan uno a uno.

El programa deberá mostrar un menú que permita las siguientes operaciones:
1. **Cargar dígitos binarios** (cargar cola C y pila P)
2. **Obtener decimal:** realizada la conversión cada nodo debe ser devuelto al sistema
3. **Mostrar estructuras**
4. **Salir programa**

#### Distribución puntaje Ejercicio 6:
- **Carga y Control:** ........................................... (7%)
- **Conversión:** ................................................ (15%)
- **Muestra:** ..................................................... (7%)
- **Comentarios (documentación interna):** ..... (5%)
- **TDA's (inclusión, modificación):** ................ (10%)

#### Ejemplo:
Sea el número binario: `110010`  
Luego de la carga las estructuras quedarán:

- **Cola C (Lista Simple):**
  $$\text{frente} \longrightarrow [1] \to [1] \to [0] \to [0] \to [1] \to [0] \longleftarrow \text{final}$$

- **Pila P (Estática):**
  $$\text{tope} \longrightarrow \begin{array}{|c|} \hline 5 \\ \hline 4 \\ \hline 3 \\ \hline 2 \\ \hline 1 \\ \hline 0 \\ \hline \end{array}$$

- **Valor decimal equivalente:**
  $$\begin{aligned}
  &= 1 \times 2^5 + 1 \times 2^4 + 0 \times 2^3 + 0 \times 2^2 + 1 \times 2^1 + 0 \times 2^0 \\
  &= 1 \times 32 + 1 \times 16 + 0 \times 8 + 0 \times 4 + 1 \times 2 + 0 \times 1 \\
  &= 32 + 16 + 0 + 0 + 2 + 0 \\
  &= 50
  \end{aligned}$$

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
