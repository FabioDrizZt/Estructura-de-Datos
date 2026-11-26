# Verificación de Números Amigos en Memoria Compartida

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Considere la propiedad matemática de los **"Números Amigos"**: dos números enteros positivos $A$ y $B$ son amigos si la suma de los divisores propios de $A$ (excluyendo a $A$ mismo) es igual a $B$, y recíprocamente la suma de los divisores propios de $B$ (excluyendo a $B$ mismo) es igual a $A$.

Para optimizar recursos y evitar la reserva de memorias estáticas independientes sobredimensionadas, se utilizará una **Pila Doble Estática P** implementada en un único arreglo compartido de tamaño máximo $MAX = 20$, aplicando el siguiente proceso:

- **a)** Se ingresan dos números enteros positivos $A$ y $B$. Mediante una función modular reutilizable, se calculan iterativamente los divisores propios de cada número:
  - Los divisores propios de $A$ se apilan en la **Pila 1** (creciendo desde el índice `0` hacia la derecha).
  - Los divisores propios de $B$ se apilan en la **Pila 2** (creciendo desde el índice `MAX - 1` hacia la izquierda).
  - Antes de cada inserción se debe comprobar que no ocurra choque de topes.
- **b)** Para verificar la amistad matemática, se desapila la totalidad de la Pila 1 acumulando la suma de los divisores de $A$, y análogamente se desapila la totalidad de la Pila 2 acumulando la suma de los divisores de $B$. En ambos casos se muestran los elementos a medida que son extraídos.
- **c)** Se comparan las sumatorias obtenidas en forma cruzada: si $(\text{Suma}_A == B) \land (\text{Suma}_B == A)$, el sistema informa que $A$ y $B$ **son Números Amigos**; en caso contrario, informa que **no son amigos**.

> **Nota:** La Pila Doble tiene una capacidad máxima compartida de $MAX = 20$ elementos enteros. La condición de estructura llena se produce por **choque de topes** cuando `tope1 + 1 == tope2`. Los números ingresados deben ser enteros positivos mayores a cero.

El programa deberá mostrar un menú interactivo que permita las siguientes operaciones:
1. **Cargar números y apilar divisores** (obtiene divisores de $A$ en Pila 1 y de $B$ en Pila 2).
2. **Verificar amigos:** desapilar Pila 1 y Pila 2, calcular sumas y mostrar resultado.
3. **Mostrar estado de la Pila Doble** (visualizar el arreglo compartido, índices `tope1` y `tope2`).
4. **Probar escenario de desborde / colisión** (demostración controlada de choque de topes).
5. **Salir del programa**

#### Distribución puntaje Ejercicio 6:
- **Carga, divisores y apilado condicional:** ........... (10%)
- **Desapilado y verificación cruzada:** .................. (15%)
- **Muestra y estado de la estructura:** ................. (7%)
- **Comentarios (documentación interna):** ............... (5%)
- **TDA Pila Doble (inclusión y primitivas):** ............ (8%)

---

#### Ejemplo de Ejecución y Trazas Gráficas:

Sean los números ingresados: $A = 220$ y $B = 284$.

**1. Determinación de Divisores Propios:**
- **Divisores propios de 220:** $1, 2, 4, 5, 10, 11, 20, 22, 44, 55, 110$ (Total: 11 elementos)
- **Divisores propios de 284:** $1, 2, 4, 71, 142$ (Total: 5 elementos)
- **Total combinado de elementos en el búfer:** $11 + 5 = 16 \le 20$ (No hay desborde)

**2. Estado del Arreglo Compartido (Pila Doble Estática con $MAX = 20$):**

$$\text{tope1} = 10 \quad (\text{crece } 0 \to 10) \qquad\qquad \text{tope2} = 15 \quad (\text{crece } 19 \to 15)$$

| Índice | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Dato** | **1** | **2** | **4** | **5** | **10** | **11** | **20** | **22** | **44** | **55** | **110** | *libre* | *libre* | *libre* | *libre* | **142** | **71** | **4** | **2** | **1** |
| **Pila** | P1 | P1 | P1 | P1 | P1 | P1 | P1 | P1 | P1 | P1 | **P1 (tope)** | - | - | - | - | **P2 (tope)** | P2 | P2 | P2 | P2 |

- **Pila 1 (Divisores de $A=220$):**
  $$\text{fondo} \longrightarrow [1] \to [2] \to [4] \to [5] \to [10] \to [11] \to [20] \to [22] \to [44] \to [55] \to [110] \longleftarrow \text{tope1} = 10$$

- **Pila 2 (Divisores de $B=284$):**
  $$\text{tope2} = 15 \longrightarrow [142] \leftarrow [71] \leftarrow [4] \leftarrow [2] \leftarrow [1] \longleftarrow \text{fondo}$$

**3. Desapilado y Verificación Cruzada:**
- **Al desapilar Pila 1:**
  $$110 + 55 + 44 + 22 + 20 + 11 + 10 + 5 + 4 + 2 + 1 = 284 \quad (\text{Coincide con } B)$$
- **Al desapilar Pila 2:**
  $$142 + 71 + 4 + 2 + 1 = 220 \quad (\text{Coincide con } A)$$
- **Resultado emitido:** `¡220 y 284 son NUMEROS AMIGOS!`

---

#### Demostración Gráfica de Choque de Topes (Condición de Colisión):
Si ambas pilas crecen hasta encontrarse en posiciones contiguas:

```text
       Pila 1 (crece hacia la derecha ---->)     Pila 2 (<---- crece hacia la izquierda)
 Índices:  ... |  8  |  9  |  10  |  11  |  12  |  13  | ...
 Elemento: ... | 44  | 55  | 110  |  99  | 142  |  71  | ...
                           ▲       ▲
                         tope1   tope2
```

$$\text{Condición de Pila Llena:} \quad \mathbf{tope1 + 1 == tope2} \quad (10 + 1 == 11)$$
Cualquier intento posterior de `Apilar1` o `Apilar2` es bloqueado por la primitiva `PilaLlena()`, emitiendo el mensaje de advertencia sin corromper posiciones de memoria adyacentes.

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado (pre y post condiciones).
- **Separación de responsabilidades:** Se debe utilizar el archivo de cabecera del TAD (`TAD PILA DOBLE ESTATICA.h`) sin vulnerar el encapsulamiento de sus primitivas.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
