# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 7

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

| 35 | 12 | 67 | 5 | 49 | 23 | 88 | 41 |
|:--:|:--:|:--:|:-:|:--:|:--:|:--:|:--:|

Ordenar sus elementos utilizando el método **Insertion Sort**. Mostrar en las distintas pasadas el estado del arreglo.

---

### 2. Dado el siguiente módulo recursivo:
```c
int examen(int n){
    if (n == 0) {
        return 0;
    }
    else if (n == 1) {
        return 1;
    }
    else {
        return examen(n - 1) + examen(n - 2);
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas para `examen(5)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Cola Circular** con una capacidad máxima de 7 elementos, indique el paso a paso de la inserción y eliminación de elementos, mostrando el estado del arreglo y los valores de los punteros $\text{Frente}$ y $\text{Final}$ al finalizar cada operación.  
> **Importante:** En caso de producirse condiciones de error (**Overflow** por cola llena o **Underflow** por intentar eliminar en cola vacía), el alumno debe detectarlo, indicarlo explícitamente y justificar qué ocurre con la estructura y los punteros.

Inicialmente la cola está vacía ($\text{Frente} = 0$, $\text{Final} = 0$).

```text
| 1 | 2 | 3 | 4 | 5 | 6 | 7 |
```

- **a.** Eliminar 1 elemento
- **b.** Insertar los elementos `17`, `34`, `52`, `68` y `73`
- **c.** Eliminar 4 elementos
- **d.** Insertar los elementos `29`, `46`, `81` y `95`
- **e.** Insertar los elementos `63`, `57` y `42`
- **f.** Eliminar 5 elementos
- **g.** Eliminar 3 elementos

---

### 4. Árboles ABB:
**i.** Dibujar el árbol correspondiente a la siguiente secuencia:  
`48 | 73 | 22 | 86 | 61 | 11 | 31 | 94 | 79 | 66 | 54 | 37 | 17`

**ii.** Determinar el FE (Factor de Equilibrio) de cada nodo, si es necesario, balancearlo. Luego insertar los valores **34** y **29**, y eliminar el elemento **11** del árbol, y en cada caso rebalancear si es necesario ........................................................................................................................ **(10%)**

**iii.** Representar el árbol resultante mediante **Representación PreOrden** y realizar el recorrido tal que muestre los elementos en orden descendente. ............................................................................ **(10%)**

---

### 5. (10%)
Se tiene el siguiente grafo $G$ con:
- $V = \{1, 2, 3, 4, 5, 6, 7\}$
- $A = \{(1, 2, 7), (1, 4, 5), (2, 3, 8), (2, 4, 9), (2, 5, 7), (3, 5, 5), (4, 5, 15), (4, 6, 6), (5, 6, 8), (5, 7, 9), (6, 7, 11)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en amplitud (BFS) del grafo a partir del vértice `"1"`.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando **KRUSKAL**.

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Dada una palabra ingresada carácter por carácter, invertirla utilizando una **pila dinámica P** (implementada con lista simple), almacenar la palabra invertida en una **cola estática C**, e identificar si la palabra ingresada es o no un **isograma** (palabra en la que ninguna letra se repite).

- **a)** Cada carácter ingresado se apila en la pila dinámica P.
- **b)** Para obtener la palabra invertida, se desapila cada carácter de P y se encola en la cola estática C.
- **c)** Determinar si la palabra ingresada es un **isograma** (cada letra aparece una sola vez, sin distinguir mayúsculas de minúsculas).

> **Nota:** La pila dinámica P no tiene límite fijo de capacidad. La cola estática C tiene una capacidad máxima de **8** elementos. Los caracteres se ingresan uno a uno. Solo se aceptan letras (a-z, A-Z).

El programa deberá mostrar un menú que permita las siguientes operaciones:
1. **Cargar caracteres** (apilar en pila P)
2. **Invertir palabra:** desapilar de P y encolar en C, luego mostrar la palabra invertida
3. **Verificar si es isograma:** comprobar e informar si la palabra ingresada es un isograma
4. **Mostrar estructuras**
5. **Salir programa**

#### Distribución puntaje Ejercicio 6:
- **Carga y Control:** ........................................... (5%)
- **Control de desbordamiento (Overflow Cola):** . (2%)
- **Inversión:** .................................................... (10%)
- **Verificación de Isograma:** ............................ (7%)
- **Muestra:** ..................................................... (6%)
- **Comentarios (documentación interna):** ..... (5%)
- **TDA's (inclusión, modificación):** ................ (10%)

#### Ejemplo 1 (Palabra Isograma):
Sea la palabra: `HOLA`  
Luego de la carga la pila quedará:

- **Pila P (Dinámica - Lista Simple):**
  $$\text{tope} \longrightarrow [A] \to [L] \to [O] \to [H] \to \text{NULL}$$

- **Luego de invertir, Cola C (Estática):**
  $$\text{frente} = 1, \text{final} = 4$$

  | 1 | 2 | 3 | 4 |
  |:-:|:-:|:-:|:-:|
  | A | L | O | H |

- **Palabra invertida:** `ALOH`
- **Verificación:** `"HOLA"` **ES** un isograma (todas sus letras son distintas).

#### Ejemplo 2 (Palabra No Isograma sin desbordamiento):
Sea la palabra: `SISTEMA` (7 caracteres, entra en la capacidad de la cola).

- **Luego de invertir, Cola C (Estática):**
  $$\text{frente} = 1, \text{final} = 7$$

  | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
  |:-:|:-:|:-:|:-:|:-:|:-:|:-:|
  | A | M | E | T | S | I | S |

- **Palabra invertida:** `AMETSIS`
- **Verificación:** `"SISTEMA"` **NO ES** un isograma (la letra `'S'` se repite).

#### Ejemplo 3 (Caso de Desbordamiento - Overflow):
Sea la palabra: `ESTRUCTURA` (10 caracteres).
- **Desbordamiento:** La pila dinámica P almacena los 10 caracteres sin inconvenientes. Al desapilar para encolar en la cola estática C (capacidad 8), los primeros 8 caracteres se encolan correctamente, pero al intentar encolar el 9° carácter se produce: **"Error: Overflow - La cola está llena (máximo 8 caracteres)"**, rechazando los caracteres restantes sin modificar la estructura.
- **Verificación de isograma:** `"ESTRUCTURA"` **NO ES** un isograma (las letras `'T'`, `'R'` y `'U'` se repiten).

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
