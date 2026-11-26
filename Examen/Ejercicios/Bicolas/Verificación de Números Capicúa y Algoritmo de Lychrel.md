# Verificación de Números Capicúa y Algoritmo de Lychrel

### 6. (45%)
Resolver el siguiente problema programando en **C++**:

Un número entero positivo se denomina **Capicúa** (o palíndromo numérico) si su valor es idéntico al leerse tanto de izquierda a derecha como de derecha a izquierda (por ejemplo: $121$, $1331$, $4884$, $12321$). Por su parte, la **Conjetura de Lychrel** plantea que cualquier número natural que no sea capicúa puede transformarse en uno tras invertir sus cifras y sumarlo reiteradamente con su reverso: $N_{k+1} = N_k + \text{Reverso}(N_k)$.

Dada la necesidad de evaluar los dígitos desde ambos extremos de manera simétrica y eficiente, se utilizará una **Bicola Estática Circular B** (Double-Ended Queue) de tamaño máximo $MAX = 10$, aplicando el siguiente proceso:

- **a)** Se ingresa un número entero positivo $N$. Mediante descomposición posicional (divisiones sucesivas por 10), sus dígitos se extraen e insertan en la Bicola de forma tal que conserven su orden de lectura original:
  - Al extraer los dígitos de derecha a izquierda (mediante $N \pmod{10}$), cada dígito se inserta por el **Frente** (`InsertarFrente`), quedando el dígito más significativo en el `frente` y el menos significativo en el `final`.
- **b)** Se diseña la función modular `EsCapicua(b)`:
  - En cada ciclo, se extrae simultáneamente un dígito por el frente (`EliminarFrente`) y otro por el final (`EliminarFinal`), comparando su igualdad.
  - Si en todas las extracciones los dígitos coinciden hasta que la bicola quede vacía (longitud par) o contenga un único elemento central (`frente == final`, longitud impar), el número es **Capicúa**. Si algún par difiere, la función concluye que **no es capicúa**.
- **c)** Si el número **no es capicúa**, el sistema ejecutará el **Algoritmo de Lychrel**:
  - Obtendrá el número reverso sumándolo con el original.
  - El resultado de la suma se recarga en la Bicola y se repite la validación hasta encontrar un número capicúa o alcanzar un límite máximo de seguridad de $K = 5$ iteraciones.

> **Nota:** La Bicola se implementa de forma circular estática con capacidad máxima $MAX = 10$ dígitos (índices circulares `0` a `9`). La condición de bicola llena se produce cuando `Siguiente(final) == frente`. El número ingresado debe ser un entero positivo.

El programa deberá mostrar un menú interactivo que permita las siguientes operaciones:
1. **Cargar número y verificar Capicúa** (descompone dígitos en B, evalúa simetría por extremos y muestra el resultado).
2. **Aplicar Algoritmo de Lychrel** (si no es capicúa, realiza el proceso de inversión y suma iterativa paso a paso).
3. **Mostrar estado de la Bicola** (visualizar arreglo circular, posiciones de `frente` y `final`).
4. **Probar escenario de desborde** (intentar cargar un número que exceda los $MAX = 10$ dígitos).
5. **Salir del programa**

#### Distribución puntaje Ejercicio 6:
- **Carga y descomposición posicional en Bicola:** ................... (10%)
- **Lógica de verificación Capicúa (extracción simultánea):** .......... (15%)
- **Implementación del proceso iterativo de Lychrel:** ................. (7%)
- **Comentarios (documentación interna y pre/post condiciones):** ..... (5%)
- **TDA Bicola Estática Circular (inclusión y primitivas completas):** ... (8%)

---

#### Ejemplo de Ejecución y Trazas Gráficas:

---

#### Caso 1: Verificación Directa de Número Capicúa ($N = 1331$)

**1. Carga de dígitos en la Bicola Estática Circular ($MAX = 10$):**
- Dígitos ingresados: `[1, 3, 3, 1]` $\to$ Longitud: 4 elementos $\le 10$.
- Estado inicial: $\text{frente} = 0, \quad \text{final} = 3$

| Índice | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **Dato** | **1** | **3** | **3** | **1** | *libre* | *libre* | *libre* | *libre* | *libre* | *libre* |
| **Punteros** | **Frente** | | | **Final** | | | | | | |

$$\text{Extremo Izquierdo} \longrightarrow [1] \longleftrightarrow [3] \longleftrightarrow [3] \longleftrightarrow [1] \longleftarrow \text{Extremo Derecho}$$

**2. Proceso de Verificación Simétrica:**
- **Paso 1:**
  - `EliminarFrente(b, d_frente)` $\to d_{frente} = 1$ (el frente avanza al índice `1`).
  - `EliminarFinal(b, d_final)` $\to d_{final} = 1$ (el final retrocede al índice `2`).
  - Comparación: $1 == 1$ *(Coinciden)*.
- **Paso 2:**
  - `EliminarFrente(b, d_frente)` $\to d_{frente} = 3$ (el frente avanza al índice `2`).
  - `EliminarFinal(b, d_final)` $\to d_{final} = 3$ (el final retrocede al índice `1`).
  - Comparación: $3 == 3$ *(Coinciden)*.
- **Fin:** La bicola queda vacía (`BicolaVacia(b) == true`).
- **Conclusión:** `¡El número 1331 ES CAPICÚA!`

---

#### Caso 2: Proceso de Lychrel hasta alcanzar Capicúa ($N = 75$)

El número inicial $N = 75$ no es capicúa ($7 \neq 5$). Se inicia la secuencia de Lychrel:

| Iteración | Número Actual ($N$) | Número Invertido ($R$) | Operación ($N + R$) | Resultado | ¿Es Capicúa? |
| :---: | :---: | :---: | :---: | :---: | :---: |
| **1** | 75 | 57 | $75 + 57$ | **132** | No ($1 \neq 2$) |
| **2** | 132 | 231 | $132 + 231$ | **363** | **¡SÍ!** ($3 == 3$) |

**Representación en Bicola para el resultado final $363$:**
$$\text{frente} = 0, \quad \text{final} = 2$$

```text
       Frente (Índice 0)                    Final (Índice 2)
              │                                    │
              ▼                                    ▼
       ┌─────────────┬─────────────┬─────────────┬─── ... ───┐
       │      3      │      6      │      3      │   libre   │
       └─────────────┴─────────────┴─────────────┴─── ... ───┘
              ▲                                    ▲
              └──────── Eliminar y Comparar ───────┘
                                 3 == 3 (Coinciden)
                        Elemento central restante: [6]
                                 -> ES CAPICÚA
```

- **Resultado emitido por consola:** `Capicúa obtenido en 2 iteraciones: 363`

---

#### Demostración Gráfica de Bicola Llena (Control de Desborde):
Si se ingresa un número de más de 10 dígitos (por ejemplo: `12345678901` de 11 cifras):

$$\text{Condición de Bicola Llena:} \quad \mathbf{Siguiente(final) == frente}$$

```text
      frente = 0                                       final = 9
           │                                               │
           ▼                                               ▼
 Índices:  0     1     2     3     4     5     6     7     8     9
        ┌─────┬─────┬─────┬─────┬─────┬─────┬─────┬─────┬─────┬─────┐
 Vector:│  1  │  2  │  3  │  4  │  5  │  6  │  7  │  8  │  9  │  0  │
        └─────┴─────┴─────┴─────┴─────┴─────┴─────┴─────┴─────┴─────┘
           ▲                                               │
           └──────────── Siguiente(9) = (9+1)%10 = 0 ──────┘
                        (Colisión Circular: Llena)
```
Al intentar insertar el 11.º dígito, la primitiva `BicolaLlena(b)` bloquea la operación e informa:  
`ERROR: Desborde en Bicola. Capacidad máxima (10 dígitos) alcanzada.`

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado (pre y post condiciones).
- **Separación de responsabilidades:** Se debe utilizar el archivo de cabecera del TAD (`TAD BICOLA ESTATICA CIRCULAR.h`) sin vulnerar el encapsulamiento de sus primitivas.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
