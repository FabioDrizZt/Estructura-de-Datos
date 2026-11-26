# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 4) – UNIDADES 1 a 4

### Consignas:
* El ejercicio 5 debe ser resuelto mediante programación C/C++, deberá contener comentarios (incluida identificación del alumno). La solución de este ejercicio (archivos .cpp y .hpp) deberá almacenarse en una carpeta Apellido-Flotante 1° Parcial situada en el escritorio de la computadora de trabajo.
* Para considerar **APROBADA** la presente evaluación, se debe reunir un porcentaje igual o mayor a 60%.
* Un puntaje por debajo del 60%, implicará la **NO APROBACION** de la presente evaluación.
* Intervalo de tiempo para resolución: de 18:00 a 20:30 hs.

El alumno firma a continuación notificándose de las consignas precedentes.

Apellido y Nombre del Alumno: `________________________`  
DNI N°: `________________`  
Firma: `[Firma del alumno]`

---

**Ejercicio 1:** Dado el elemento "Bicola Estática con Restricción de Salida" (Output-Restricted Deque), diseñar el TAD correspondiente (formal -en C++-). Considere 4 operaciones principales y 3 propiedades/atributos. **(10%)**

**Ejercicio 2:** Dado el arreglo $V$ de 10 elementos, ordenar sus elementos utilizando el método **ShellSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **42** y **77**. Mostrar el paso a paso detallado para cada valor del incremento con las comparaciones e intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada iteración. *(Nota: el alumno debe determinar y aplicar los saltos teóricos correspondientes sin omisiones).* **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 88 | 14 | 73 | 29 | 65 | 42 | 91 | 14 | 50 | 3 |

**Ejercicio 3:** Se tiene una **Bicola Estática con Restricción de Salida** implementada sobre un arreglo circular de tamaño $N = 6$ elementos (índices 0 a 5), inicialmente vacía (`FRENTE = -1`, `FINAL = -1`).  
En esta variante de bicola, las inserciones pueden realizarse por ambos extremos, pero las eliminaciones **únicamente** se permiten por el **FRENTE**.

El ingreso y egreso de datos se realiza bajo las siguientes reglas:
* **INSERTAR(x)**:
  * Si el valor $x$ es **PAR**, debe insertarse por el **FRENTE** de la bicola.
  * Si el valor $x$ es **IMPAR**, debe insertarse por el **FINAL** de la bicola.
* **ELIMINAR()**: Extrae un elemento exclusivamente desde el **FRENTE** de la bicola.

Ejecutar la siguiente secuencia de operaciones e indicar el estado del arreglo y los valores de los punteros `FRENTE` y `FINAL` tras cada paso: **(20%)**

| Paso | Operación | Paso | Operación |
| :---: | :--- | :---: | :--- |
| **A** | INSERTAR(15) | **G** | ELIMINAR() |
| **B** | INSERTAR(24) | **H** | INSERTAR(18) |
| **C** | INSERTAR(7)  | **I** | INSERTAR(9)  |
| **D** | INSERTAR(40) | **J** | INSERTAR(32) |
| **E** | ELIMINAR()   | **K** | INSERTAR(11) |
| **F** | INSERTAR(6)  | **L** | ELIMINAR()   |

i. Indique el contenido final del arreglo, el número total de elementos almacenados y las posiciones finales de `FRENTE` y `FINAL`.  
ii. ¿Se produjo algún intento de desborde (**Overflow**) o subdesborde (**Underflow**)? Especifique en qué paso ocurrió y justifique formalmente según las condiciones de control de los índices circulares.

**Ejercicio 4:** Escribir un módulo recursivo `InvertirNumero` que reciba un número entero positivo $n$ y un acumulador inicializado en $0$ (o mediante función envolvente) y retorne el número con sus dígitos invertidos. **(10%)**  
_Ejemplo: `InvertirNumero(4829)` retorna `9284`._

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar la traza detallada de llamadas y retornos para `InvertirNumero(5072)`. **(2,5%)**

---

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

Un sistema de despacho de pedidos de urgencia gestiona órdenes entrantes mediante una **Bicola Estática con Restricción de Salida** de capacidad física fija $MAX = 5$ ítems (órdenes numéricas).  
* Los pedidos estándar se ingresan por el **FINAL**.
* Los pedidos urgentes se ingresan con prioridad por el **FRENTE**.
* La atención y despacho de pedidos siempre se efectúa exclusivamente por el **FRENTE** (política estricta de salida de la estructura).

El programa debe implementar la estructura y la lógica modular solicitada:
1. `CrearBicola(bicola)`: Inicializa la bicola vacía (`frente = -1`, `final = -1`).
2. `BicolaLlena(bicola)`: Verifica si la estructura ha alcanzado su capacidad máxima ($MAX = 5$).
3. `BicolaVacia(bicola)`: Determina si no existen pedidos en espera.
4. `InsertarUrgente(bicola, codigo)`: Inserta por el frente. **Si la bicola está llena, el programa debe capturar la condición y mostrar un mensaje de error explícito de OVERFLOW impidiendo la inserción.**
5. `InsertarEstandar(bicola, codigo)`: Inserta por el final. **Si la bicola está llena, debe mostrar el correspondiente mensaje de error de OVERFLOW impidiendo la inserción.**
6. `DespacharPedido(bicola, &codigo)`: Elimina y retorna el pedido del frente. Si está vacía, debe alertar de **UNDERFLOW**.
7. `MostrarColaPedidos(bicola)`: Muestra el arreglo físico completo con sus índices de 0 a $MAX-1$ e indica los punteros `FRENTE` y `FINAL`.

#### Distribución del puntaje Ejercicio 5:
- **Diseño e Implementación formal del TAD Bicola Estática con Restricción de Salida:** ..... (12%)
- **Módulos de Inserción (`Frente` / `Final`) y Despacho (`Frente`):** ...................................... (13%)
- **Control exhaustivo de desborde (Overflow) y subdesborde (Underflow):** ......................... (8%)
- **Módulo `MostrarColaPedidos` e inspección de estado:** ..................................................... (6%)
- **Simulación en `main()`, casos de prueba y comentarios identificatorios:** .......................... (6%)

---

#### Ejemplo de Funcionamiento / Trazas de Prueba:

Considerando el arreglo de tamaño $MAX = 5$ (índices 0 a 4), inicialmente vacío con `FRENTE = -1` y `FINAL = -1`:

##### Caso Típico (Ejecución Normal y Despacho):
1. **Estado Inicial:**
   $$\text{FRENTE} = -1 \quad | \quad \text{FINAL} = -1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Contenido** | `-` | `-` | `-` | `-` | `-` |

2. **Se inserta Pedido Estándar `101` (por FINAL) y `102` (por FINAL):**
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Contenido** | **101** | **102** | `-` | `-` | `-` |
   | **Puntero** | FRENTE | FINAL | | | |

3. **Se inserta Pedido Urgente `201` (por FRENTE):**
   Al insertar por el frente en circularidad, $\text{FRENTE}$ retrocede a $4$:
   $$\text{FRENTE} = 4 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Contenido** | **101** | **102** | `-` | `-` | **201** |
   | **Puntero** | | FINAL | | | FRENTE |

4. **Se despacha un pedido (por FRENTE):**
   Se extrae el pedido `201`. $\text{FRENTE}$ avanza de forma circular a $0$:
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Contenido** | **101** | **102** | `-` | `-` | `-` |
   | **Puntero** | FRENTE | FINAL | | | |

##### Caso Atípico (Saturación y Detección de Error de Overflow):
Se tienen 5 elementos activos en el buffer:
$$\text{FRENTE} = 3 \quad | \quad \text{FINAL} = 2 \quad (\text{Capacidad Completa: 5/5})$$

| Índice | 0 | 1 | 2 | 3 | 4 |
|:---:|:---:|:---:|:---:|:---:|:---:|
| **Contenido** | **105** | **106** | **107** | **103** | **104** |
| **Puntero** | | | FINAL | FRENTE | |

Al intentar ejecutar `InsertarUrgente(bicola, 999)` o `InsertarEstandar(bicola, 999)`:
```text
[ERROR CRÍTICO: OVERFLOW] No se puede insertar el pedido 999.
Razón: El buffer estático de la Bicola está completamente lleno (Capacidad: 5 elementos). Operación cancelada.
```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
