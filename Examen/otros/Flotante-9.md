# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**  
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 9) – UNIDADES 1 a 4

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

**Ejercicio 1:** Dado el elemento "Bicola Estática con Restricción de Salida", diseñar el TAD correspondiente (formal -en C++-). Considere 4 operaciones principales y 3 propiedades/atributos. **(10%)**

**Ejercicio 2:** Dado el arreglo $V$ de 10 elementos, ordenar sus elementos utilizando el método **ShellSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **29** y **85**. Mostrar el paso a paso detallado para cada valor del incremento con las comparaciones e intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada iteración. *(Nota: el alumno debe determinar y aplicar la secuencia de incrementos teórica sin omisiones).* **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 92 | 17 | 73 | 4 | 58 | 29 | 81 | 35 | 66 | 12 |

**Ejercicio 3:** Se tiene una **Bicola Estática con Restricción de Salida** implementada sobre un arreglo circular de caracteres de tamaño $N = 6$ elementos (índices 0 a 5), inicialmente vacía (`FRENTE = -1`, `FINAL = -1`).  
En esta estructura, las inserciones pueden realizarse por ambos extremos, pero las extracciones **únicamente** se permiten por el **FRENTE**.

El ingreso y egreso de elementos se rige por las siguientes reglas:
* **INSERTAR_PRIORITARIO(c)**: Inserta el carácter $c$ por el **FRENTE** de la bicola.
* **INSERTAR_REGULAR(c)**: Inserta el carácter $c$ por el **FINAL** de la bicola.
* **EJECUTAR()**: Extrae exclusivamente el elemento ubicado en el **FRENTE** de la bicola.

Ejecutar la siguiente secuencia de operaciones e indicar el estado del arreglo y los valores de `FRENTE` y `FINAL` tras cada paso: **(20%)**

| Paso | Operación | Paso | Operación |
| :---: | :--- | :---: | :--- |
| **A** | INSERTAR_REGULAR('A')     | **G** | INSERTAR_PRIORITARIO('F') |
| **B** | INSERTAR_PRIORITARIO('B') | **H** | EJECUTAR()                |
| **C** | INSERTAR_REGULAR('C')     | **I** | INSERTAR_REGULAR('G')     |
| **D** | EJECUTAR()                | **J** | INSERTAR_PRIORITARIO('H') |
| **E** | INSERTAR_REGULAR('D')     | **K** | INSERTAR_REGULAR('I')     |
| **F** | INSERTAR_REGULAR('E')     | **L** | EJECUTAR()                |

i. ¿Con cuántos elementos quedó la bicola? Indique el estado final del arreglo y los valores finales de `FRENTE` y `FINAL`.  
ii. ¿Se produjo algún intento de desborde (**Overflow**) o subdesborde (**Underflow**)? Especifique en qué pasos ocurrió y fundamente según las condiciones de punteros en la estructura circular.

**Ejercicio 4:** Escribir un módulo recursivo `SumaDigitosPares` que reciba un número entero positivo $n$ y retorne la suma de todos sus dígitos pares. **(10%)**  
_Ejemplo: `SumaDigitosPares(38254)` retorna `14` (8 + 2 + 4 = 14)._

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar la traza detallada de llamadas sucesivas y retornos para `SumaDigitosPares(4726)`. **(2,5%)**

---

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

Un sistema operativo de tiempo real (RTOS) embebido gestiona la cola de ejecución de procesos de un microcontrolador industrial mediante una **Bicola Estática con Restricción de Salida** de capacidad máxima fija $MAX = 6$ procesos (identificados por un PID entero positivo).
* Las **Interrupciones Críticas / Tareas de Emergencia** se ingresan por el **FRENTE** para recibir atención inmediata del procesador.
* Las **Tareas en Segundo Plano / Batch** se ingresan por el **FINAL** de la cola.
* El núcleo de procesamiento ejecuta las tareas estrictamente en orden de prioridad desde un único punto: el **FRENTE** de la bicola.
* **Restricción de Salida:** Por diseño de la arquitectura del procesador, la extracción de procesos por el **FINAL** está **estrictamente prohibida**. Si se invoca una función de extracción por dicho extremo, el TDA debe bloquear la operación e informar el error de violación de restricción.

El programa debe implementar la siguiente arquitectura modular:
1. `CrearPlanificador(bicola)`: Inicializa la bicola en estado vacía.
2. `PlanificadorLleno(bicola)`: Evalúa si el buffer alcanzó su capacidad máxima ($MAX = 6$).
3. `PlanificadorVacio(bicola)`: Evalúa si no hay tareas pendientes en la cola.
4. `IngresarInterrupcion(bicola, pid)`: Inserta la tarea crítica por el **FRENTE**. **Si el planificador está lleno, debe emitir un mensaje explícito de error de OVERFLOW cancelando la operación.**
5. `IngresarTareaBatch(bicola, pid)`: Inserta la tarea regular por el **FINAL**. **Si el planificador está lleno, debe emitir el mensaje específico de error de OVERFLOW cancelando la operación.**
6. `EjecutarSiguienteTarea(bicola, &pid)`: Extrae y retorna el PID del proceso desde el **FRENTE**. Si la bicola está vacía, debe emitir un mensaje de advertencia de **UNDERFLOW**.
7. `InspeccionarPlanificador(bicola)`: Imprime el arreglo circular de 0 a $MAX-1$, los índices actuales de `FRENTE` y `FINAL`, y la secuencia de PIDs pendientes ordenados desde el frente hacia el final.

#### Distribución del puntaje Ejercicio 5:
- **Diseño e Implementación formal del TAD Bicola Estática con Restricción de Salida:** ..... (12%)
- **Módulos de Inserción Dual (`Interrupción` / `Batch`) y Extracción Frontal (`EjecutarSiguienteTarea`):** (13%)
- **Control exhaustivo de errores de desborde (Overflow) y subdesborde (Underflow):** ....... (8%)
- **Módulo `InspeccionarPlanificador` y visualización del buffer:** ........................................... (6%)
- **Simulación en `main()`, casos de prueba y comentarios identificatorios:** ......................... (6%)

---

#### Ejemplo de Funcionamiento / Trazas de Prueba:

Considerando el arreglo de tamaño $MAX = 6$ (índices 0 a 5), inicialmente vacío con `FRENTE = -1` y `FINAL = -1`:

##### Caso Típico (Tareas mixtas y Ejecución):
1. **Estado Inicial:**
   $$\text{FRENTE} = -1 \quad | \quad \text{FINAL} = -1$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | `-` | `-` | `-` | `-` | `-` | `-` |

2. **Se encolan Tareas Batch `10` y `20` (por FINAL):**
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **10** | **20** | `-` | `-` | `-` | `-` |
   | **Puntero** | FRENTE | FINAL | | | | |

3. **Se produce Interrupción Crítica `99` (por FRENTE):**
   $\text{FRENTE}$ retrocede circularmente a la posición $5$:
   $$\text{FRENTE} = 5 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **10** | **20** | `-` | `-` | `-` | **99** |
   | **Puntero** | | FINAL | | | | FRENTE |

4. **El procesador ejecuta una tarea (por FRENTE):**
   Se ejecuta y libera la tarea prioritaria `99`. $\text{FRENTE}$ avanza circularmente a $0$:
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **10** | **20** | `-` | `-` | `-` | `-` |
   | **Puntero** | FRENTE | FINAL | | | | |

##### Caso Atípico (Buffer Lleno / Overflow):
La cola de procesos alcanza su límite físico de 6 tareas:
$$\text{FRENTE} = 4 \quad | \quad \text{FINAL} = 3 \quad (\text{Capacidad Completa: 6/6})$$

Al intentar ingresar una nueva interrupción `555`:
```text
[ERROR CRÍTICO: OVERFLOW] No se puede asignar memoria para el proceso 555.
Causa: Cola de ejecución saturada (6/6 tareas activas).
Operación cancelada para evitar sobreescritura de memoria.
```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
