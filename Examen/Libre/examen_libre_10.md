# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 10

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

| 73 | 21 | 58 | 36 | 84 | 15 | 47 | 62 |
|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:--:|

Ordenar sus elementos utilizando el método **Shell Sort** (con gap inicial = 4). Mostrar en las distintas pasadas el estado del arreglo.

---

### 2. Dado el siguiente módulo recursivo:
```c
int examen(int a, int b){
    if (b == 0) {
        return a;
    }
    else {
        return examen(b, a % b);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas para `examen(48, 18)` ...... **(2%)**
18,12
12,6
6,0
---

### 3. (10%)
De la siguiente **Bicola** con restricción de salida por derecha (solo se puede eliminar por izquierda), con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos. Inicialmente la bicola está vacía ($\text{Frente y Final} = 0$) y la carga se inicia desde la posición media de la bicola.

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

- **a.** Insertar por izquierda los elementos `'M'`, `'N'`
- **b.** Insertar por derecha los elementos `'O'`, `'P'`, `'Q'`
- **c.** Eliminar 2 elementos
- **d.** Insertar por izquierda `'R'`, `'S'` y por derecha `'T'`, `'U'`
- **e.** Eliminar 3 elementos

---

### 4. Árboles ABB:
**i.** Dibujar el árbol correspondiente a la siguiente secuencia:  
`55 | 30 | 78 | 18 | 42 | 65 | 90 | 12 | 25 | 36 | 48 | 60 | 72 | 85 | 95`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo, si es necesario, balancearlo. Luego insertar los valores **10** y **68**, y eliminar el elemento **42** del árbol, y en cada caso rebalancear si es necesario ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Indentación** y realizar el recorrido tal que muestre los elementos en orden ascendente. ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo $G$ con:
- $V = \{M, N, O, P, Q, R\}$
- $A = \{(M, N, 6), (M, O, 1), (M, P, 5), (N, O, 5), (N, Q, 3), (O, P, 5), (O, Q, 6), (O, R, 4), (P, R, 2), (Q, R, 6)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en profundidad (DFS) del grafo a partir del vértice `"M"`.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando **KRUSKAL**.

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número **decimal** (base 10) a su equivalente **binario** (base 2) aplicando el siguiente proceso, en el cual se utilizará una **pila dinámica P** (implementada con lista simple) y una **cola estática C**.

- **a)** Se ingresa un número decimal entero positivo. Mediante divisiones sucesivas por 2, se apila cada **resto** en la pila dinámica P. Simultáneamente, se cuenta la cantidad de divisiones realizadas.
- **b)** Para obtener el valor binario equivalente, se desapila cada elemento de P y se encola en la cola estática C. El contenido de C, leído desde el frente al final, representa el número binario.

> **Nota:** La pila puede almacenar como máximo 16 elementos (lo que permite convertir números decimales hasta $2^{16} - 1 = 65535$). La cola tiene la misma capacidad. El número decimal ingresado debe ser un entero positivo mayor a 0.

El programa deberá mostrar un menú que permita las siguientes operaciones:
1. **Cargar número decimal** (realizar divisiones y apilar restos en P)
2. **Obtener binario:** desapilar de P, encolar en C y mostrar el resultado binario
3. **Mostrar estructuras**
4. **Salir programa**

#### Distribución puntaje Ejercicio 6:
- **Carga y Control:** ........................................... (7%)
- **Conversión:** ................................................ (15%)
- **Muestra:** ..................................................... (7%)
- **Comentarios (documentación interna):** ..... (5%)
- **TDA's (inclusión, modificación):** ................ (10%)

#### Ejemplo:
Sea el número decimal: `50`  
Proceso de divisiones sucesivas:

| División | Cociente | Resto |
|:--------:|:--------:|:-----:|
| 50 / 2   | 25       | 0     |
| 25 / 2   | 12       | 1     |
| 12 / 2   | 6        | 0     |
| 6 / 2    | 3        | 0     |
| 3 / 2    | 1        | 1     |
| 1 / 2    | 0        | 1     |

- **Pila P (Dinámica - Lista Simple):**
  $$\text{tope} \longrightarrow [1] \to [1] \to [0] \to [0] \to [1] \to [0] \to \text{NULL}$$

- **Luego de desapilar y encolar, Cola C (Estática):**
  $$\text{frente} = 1, \text{final} = 6$$

  | 1 | 2 | 3 | 4 | 5 | 6 |
  |:-:|:-:|:-:|:-:|:-:|:-:|
  | 1 | 1 | 0 | 0 | 1 | 0 |

- **Número binario equivalente:** `110010`

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
