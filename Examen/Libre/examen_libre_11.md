# Universidad Católica de Santiago del Estero
## Departamento Académico San Salvador
### Estructura de Datos - Examen Libre - Variante 11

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
Dado el siguiente arreglo $V$ (caso más difícil / peor caso: orden inverso):

| 88 | 75 | 64 | 51 | 39 | 26 | 17 | 5 |
|:--:|:--:|:--:|:--:|:--:|:--:|:--:|:-:|

Ordenar sus elementos en forma ascendente utilizando el método **Shaker Sort (Burbuja Bidireccional)**. Mostrar en las distintas pasadas (tanto en sentido izquierda $\to$ derecha como derecha $\to$ izquierda) el estado del arreglo y el desplazamiento de los límites.

---

### 2. Dado el siguiente módulo recursivo:
```cpp
void examen(int n) {
    if (n > 0) {
        examen(n / 16);
        int resto = n % 16;
        if (resto < 10) {
            cout << resto;
        } else {
            cout << (char)('A' + (resto - 10));
        }
    }
}
```

1. Señalar el/ los pasos base y recursivo .................................................... **(2%)**
2. Determinar su propósito ............................................................................... **(1%)**
3. Mostrar las llamadas (recursivas y no) realizadas y la salida en pantalla para `examen(438)` ...... **(2%)**

---

### 3. (10%)
De la siguiente **Bicola** con restricción de salida por derecha (solo se puede eliminar por izquierda / Frente), con una capacidad máxima de 8 elementos, indique el paso a paso de la inserción y eliminación de elementos. Tener en cuenta que los números pares se insertan por izquierda y los números impares por derecha. Inicialmente la bicola está vacía ($\text{Frente y Final} = 0$) y la carga se inicia desde la posición media de la bicola.

```text
               ⬇ (Posición Media)
| 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
```

- **a.** Insertar los elementos `14`, `37`, `22` y `45`
- **b.** Eliminar 1 elemento
- **c.** Insertar los elementos `18`, `29`, `40` y `55`
- **d.** Eliminar 2 elementos
- **e.** Insertar los elementos `62`, `73` y `84`
- **f.** Eliminar 2 elementos

---

### 4. Árboles ABB / AVL:
**i.** Dibujar el árbol binario de búsqueda (ABB) correspondiente a la siguiente secuencia de claves:  
`55 | 25 | 75 | 38 | 65 | 12 | 90 | 28 | 45 | 80 | 32 | 95`

**ii.** Determinar el Factor de Equilibrio ($FE$) de cada nodo. Luego:
- Realizar rebalanceo si fuera necesario.
- Insertar el valor **5** y rebalancear si es necesario.
- Eliminar sucesivamente los elementos **95** y **65**, y rebalancear si es necesario en cada paso 

**iii.** Representar el árbol resultante mediante **Notación de Paréntesis Anidados** y realizar el recorrido en **In-Orden** (ascendente) y **Post-Orden** 

---

### 5. (10%)
Se tiene el siguiente grafo no dirigido y ponderado $G$ con:
- $V = \{A, B, C, D, E, F, G\}$
- $A = \{(A, B, 7), (A, D, 5), (B, C, 8), (B, D, 9), (B, E, 7), (C, E, 5), (D, F, 6), (E, F, 8), (E, G, 9), (F, G, 11)\}$

**a.** Dibujar el grafo correspondiente.  
**b.** Realizar y mostrar el recorrido en amplitud (BFS) del grafo a partir del vértice `"A"`.  
**c.** Obtener el **AACM** (Árbol de Abarcamiento de Costo Mínimo) aplicando el algoritmo de **KRUSKAL** (mostrar paso a paso las aristas evaluadas, si son aceptadas o descartadas por formar ciclo, y el costo total del árbol resultante).

---

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Convertir un número **decimal** (base 10) a su representación equivalente en **binario** (base 2), utilizando dos estructuras de datos complementarias: una **pila dinámica P** (implementada mediante una Lista Simplemente Enlazada) y una **bicola estática B** (implementada en un arreglo con capacidad máxima de 16 elementos):

- **a) Carga y Divisiones Sucesivas (Pila Dinámica P):**
  Se ingresa un número decimal entero positivo $N$ ($1 \le N \le 65535$). Mediante el algoritmo de divisiones sucesivas por 2, cada resto obtenido ($0$ o $1$) se **apila** en la pila dinámica $P$. Simultáneamente, se contabiliza la cantidad de bits generados.

- **b) Transferencia y Encolado en Bicola B:**
  Para obtener la cifra binaria en su orden de lectura natural de izquierda a derecha (desde el bit más significativo MSB hasta el menos significativo LSB), se desapila cada elemento de la pila dinámica $P$ (liberando nodo a nodo la memoria con `delete`) y se encola por el **Final** de la bicola estática $B$.

- **c) Despliegue y Muestra del Binario (Bicola B):**
  El contenido de la bicola $B$, leído en su orden natural desde el Frente al Final, representa la cifra binaria resultante. Se muestra en pantalla la secuencia completa de bits (MSB a LSB) en base 2.

- **d) Módulo de Comprobación Binaria a Decimal:**
  Módulo independiente que realiza la verificación matemática reconstruyendo el valor decimal original a partir de los bits almacenados en la bicola $B$ mediante la suma ponderada de potencias de 2:
  $$\text{Decimal} = \sum_{i=0}^{k-1} b_i \times 2^i$$
  demostrando paso a paso el cálculo de cada término ($b_i \times 2^p$) y certificando que el total obtenido coincide exactamente con el número decimal ingresado inicialmente.

El programa deberá mostrar un menú interactivo que permita las siguientes operaciones:
1. **Cargar número decimal:** solicitar el valor ($1 \le N \le 65535$), realizar divisiones sucesivas por 2 y apilar restos en la Pila $P$.
2. **Obtener y mostrar binario:** desapilar de $P$ (liberando memoria dinámica con `delete`), encolar en la Bicola $B$ por Final, y desplegar la cifra binaria equivalente resultante.
3. **Comprobación binaria:** módulo independiente que evalúa la bicola $B$, reconstruye el número decimal mediante potencias de 2 y valida su coincidencia con el valor original.
4. **Mostrar estructuras:** visualizar el estado actual de la Pila dinámica $P$ (recorriendo sus nodos) y de la Bicola estática $B$ (mostrando índices, `Frente`, `Final` y contenido del arreglo).
5. **Salir del programa.**

#### Distribución puntaje Ejercicio 6:
- **Carga y Control de Entrada:** ................................ (7%)
- **Conversión y Transferencia (Pila a Bicola):** ........ (13%)
- **Muestra y Despliegue del Binario:** ..................... (5%)
- **Módulo de Comprobación Binaria:** .................... (5%)
- **Comentarios (documentación interna):** ................. (5%)
- **TDA's (definición formal y uso de primitivas):** ..... (10%)

---

#### Ejemplo de Ejecución:
Sea el número decimal ingresado: `156`

#### 1. Proceso de Divisiones Sucesivas por 2:
- $156 \div 2 = 78$, resto $0 \implies$ apila `0` en $P$
- $78 \div 2 = 39$, resto $0 \implies$ apila `0` en $P$
- $39 \div 2 = 19$, resto $1 \implies$ apila `1` en $P$
- $19 \div 2 = 9$, resto $1 \implies$ apila `1` en $P$
- $9 \div 2 = 4$, resto $1 \implies$ apila `1` en $P$
- $4 \div 2 = 2$, resto $0 \implies$ apila `0` en $P$
- $2 \div 2 = 1$, resto $0 \implies$ apila `0` en $P$
- $1 \div 2 = 0$, resto $1 \implies$ apila `1` en $P$ (fin)

---

#### 2. Estado de la Pila Dinámica P luego de las divisiones:
$$\text{tope} \longrightarrow [1] \to [0] \to [0] \to [1] \to [1] \to [1] \to [0] \to [0] \to \text{NULL}$$

---

#### 3. Estado de la Bicola Estática B luego de desapilar de P y encolar:
$$\text{Frente} = 1,\quad \text{Final} = 8$$

```text
Frente                                                         Final
  ↓                                                              ↓
| 1 | 0 | 0 | 1 | 1 | 1 | 0 | 0 | _ | _ | _ | _ | _ | _ | _ | _ |
```

- **Número Binario equivalente:** `10011100`  
  $$\text{Comprobación: } 1\times 2^7 + 0\times 2^6 + 0\times 2^5 + 1\times 2^4 + 1\times 2^3 + 1\times 2^2 + 0\times 2^1 + 0\times 2^0 = 128 + 16 + 8 + 4 = 156$$

- **Conclusión:** El valor reconstruido coincide exactamente con el decimal original `156`.

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
  - Respeto estricto del encapsulamiento de los TDAs (utilizar funciones primitivas para operar sobre las estructuras).
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
