# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 9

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

| 44 | 91 | 17 | 58 | 33 | 76 | 25 | 62 | 11 |
|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|

Ordenar sus elementos utilizando el método **Shaker Sort**. Mostrar en las distintas pasadas el estado del arreglo.

---

### 2. Dado el siguiente módulo recursivo:
```c
int examen(int n){
    if (n < 10) {
        return n;
    }
    else {
        return (n % 10) + examen(n / 10);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas para `examen(4527)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Cola con Prioridad** (implementación estática con 3 niveles de prioridad), con una capacidad máxima de 6 elementos por nivel, indique el paso a paso de la inserción y eliminación de elementos. Inicialmente todas las colas están vacías.

Niveles de prioridad:
- **Prioridad 1 (Alta):** números menores a 20
- **Prioridad 2 (Media):** números entre 20 y 50 (inclusive)
- **Prioridad 3 (Baja):** números mayores a 50

```text
Prioridad 1: | _ | _ | _ | _ | _ | _ |
Prioridad 2: | _ | _ | _ | _ | _ | _ |
Prioridad 3: | _ | _ | _ | _ | _ | _ |
```

- **a.** Insertar los elementos `15`, `42`, `67`, `8`, `35`, `72`
- **b.** Eliminar 2 elementos (se eliminan por prioridad, los de mayor prioridad primero)
- **c.** Insertar los elementos `55`, `12`, `28`
- **d.** Eliminar 3 elementos
- **e.** Insertar los elementos `90`, `5`, `33`

---

### 4. Árboles ABB:
**i.** Dibujar el árbol correspondiente a la siguiente secuencia:  
`55 | 20 | 75 | 38 | 12 | 90 | 8 | 45 | 65 | 28 | 82 | 95 | 32 | 5 | 88`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo, si es necesario, balancearlo. Luego insertar los valores **31** y **33**, y eliminar el elemento **20** y **5** del árbol, y en cada caso rebalancear si es necesario ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Anidacion de Parentesis** y realizar el recorrido en **Post-Orden**. ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo $G$ con:
- $V = \{P, Q, R, S, T, U, W\}$
- $A = \{(P, Q, 3), (P, R, 5), (P, S, 8), (Q, R, 2), (Q, T, 6), (R, S, 4), (R, T, 7), (S, U, 3), (T, U, 9), (T, W, 4), (U, W, 6)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en amplitud (BFS) del grafo a partir del vértice `"P"`.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando **PRIM**.

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número **octal** (base 8) a su equivalente **decimal** (base 10) aplicando el siguiente proceso, en el cual se utilizará una **cola C** implementada mediante una **Lista Simple** y una **pila estática P**.

- **a)** Cada dígito octal ingresado (0 a 7) se carga en la cola C, y paralelamente en la pila estática P se carga la secuencia $0, 1, 2, \dots, N-1$ siendo $N$ la cantidad de dígitos octales ingresados.
- **b)** Para obtener el valor decimal equivalente, se acumula el producto que resulta de multiplicar cada elemento de la cola con la potencia $X$ de 8, siendo $X$ el valor que se va quitando de la pila.

> **Nota:** Las estructuras mencionadas pueden almacenar entre 2 y 8 elementos. Los dígitos octales se ingresan uno a uno. Se debe validar que cada dígito esté entre 0 y 7.

El programa deberá mostrar un menú que permita las siguientes operaciones:
1. **Cargar dígitos octales** (cargar cola C y pila P)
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
Sea el número octal: `3725`  
Luego de la carga las estructuras quedarán:

- **Cola C (Lista Simple):**
  $$\text{frente} \longrightarrow [3] \to [7] \to [2] \to [5] \longleftarrow \text{final}$$

- **Pila P (Estática):**
  $$\text{tope} \longrightarrow \begin{array}{|c|} \hline 3 \\ \hline 2 \\ \hline 1 \\ \hline 0 \\ \hline \end{array}$$

- **Valor decimal equivalente:**
  $$\begin{aligned}
  &= 3 \times 8^3 + 7 \times 8^2 + 2 \times 8^1 + 5 \times 8^0 \\
  &= 3 \times 512 + 7 \times 64 + 2 \times 8 + 5 \times 1 \\
  &= 1536 + 448 + 16 + 5 \\
  &= 2005
  \end{aligned}$$

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
