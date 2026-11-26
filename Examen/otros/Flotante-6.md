# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 6) – UNIDADES 1 a 4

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

**Ejercicio 1:** Dado el elemento "Cola Circular Estática", diseñar el TAD correspondiente (formal -en C++-). Considere 4 operaciones principales y 3 propiedades/atributos. **(10%)**

**Ejercicio 2:** Dado el arreglo $V$ de 10 elementos, ordenar sus elementos utilizando el método **ShellSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **62** y **100**. Mostrar el paso a paso detallado para cada valor del incremento con las comparaciones e intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada iteración. *(Nota: el alumno debe determinar y aplicar la secuencia de incrementos teórica sin omisiones).* **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 77 | 19 | 83 | 5 | 62 | 44 | 19 | 91 | 38 | 12 |

**Ejercicio 3:** Se tiene una **Cola Circular Estática** implementada sobre un arreglo de tamaño $N = 6$ elementos (índices 0 a 5), inicialmente vacía (`FRENTE = -1`, `FINAL = -1`).  
Para evaluar el control de flujo y la lógica condicional, el procesamiento de las entradas depende estrictamente de la **paridad** del elemento:
* **PROCESAR_ENTRADA(x)**:
  * Si el valor $x$ es **PAR**: se encola de manera regular por el `FINAL` (usando aritmética modular `(FINAL + 1) % N`).
  * Si el valor $x$ es **IMPAR**: actúa como un paquete de sustitución prioritaria. Si la cola **no está vacía**, primero se desencola automáticamente un elemento por el `FRENTE` (avanzando `FRENTE` circularmente) y acto seguido se encola el valor impar en `FINAL`. Si la cola ya está vacía, se encola directamente en `FINAL`.
* **DESENCOLAR_MANUAL()**: Extrae un elemento por el `FRENTE` de la cola circular.

Ejecutar la siguiente secuencia de operaciones e indicar el contenido del arreglo y los valores de `FRENTE` y `FINAL` tras cada paso: **(20%)**

| Paso | Operación | Paso | Operación |
| :---: | :--- | :---: | :--- |
| **A** | PROCESAR_ENTRADA(14) | **G** | PROCESAR_ENTRADA(7)  |
| **B** | PROCESAR_ENTRADA(28) | **H** | PROCESAR_ENTRADA(36) |
| **C** | PROCESAR_ENTRADA(42) | **I** | PROCESAR_ENTRADA(50) |
| **D** | DESENCOLAR_MANUAL()   | **J** | PROCESAR_ENTRADA(64) |
| **E** | DESENCOLAR_MANUAL()   | **K** | PROCESAR_ENTRADA(11) |
| **F** | PROCESAR_ENTRADA(18) | **L** | PROCESAR_ENTRADA(82) |

i. ¿Con cuántos elementos quedó la cola circular? Indique el estado final del arreglo y las posiciones de `FRENTE` y `FINAL`.  
ii. ¿Se produjo algún intento de desborde (**Overflow** por condición `(FINAL + 1) % N == FRENTE`) o subdesborde (**Underflow**)? Especifique en qué pasos ocurrió y fundamente según las reglas del TAD.

**Ejercicio 4:** Escribir un módulo recursivo `CalcularMCD` que implemente el algoritmo de Euclides para calcular el Máximo Común Divisor entre dos números enteros positivos $a$ y $b$ ($a \ge b$). **(10%)**  
_Ejemplo: `CalcularMCD(48, 18)` retorna `6`._

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar la traza de llamadas sucesivas y retornos para `CalcularMCD(105, 45)`. **(2,5%)**

---

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

Un enrutador de red recibe paquetes de datos con números de secuencia en un buffer circular estático de capacidad fija $MAX = 5$ paquetes implementado mediante una **Cola Circular Estática**.  
Debido a las restricciones de hardware en tiempo real, el enrutador debe garantizar que ningún paquete sobrescriba memoria si el buffer está saturado.

El programa debe implementar la siguiente arquitectura modular:
1. `CrearColaCircular(cola)`: Inicializa la cola vacía (`frente = -1`, `final = -1`).
2. `ColaCircularLlena(cola)`: Evalúa mediante aritmética modular si la estructura está llena: `(final + 1) % MAX == frente`.
3. `ColaCircularVacia(cola)`: Evalúa si la estructura está vacía (`frente == -1`).
4. `RecibirPaquete(cola, idPaquete)`: Encola el paquete en `final`. **Si la cola está llena, el programa debe capturar la condición y mostrar un mensaje de error específico de OVERFLOW impidiendo la recepción del paquete.**
5. `TransmitirPaquete(cola, &idPaquete)`: Desencola el paquete del `frente`. Si la cola está vacía, debe emitir un mensaje de error de **UNDERFLOW**.
6. `EstadoBuffer(cola)`: Muestra el arreglo circular de 0 a $MAX-1$, los índices actuales de `FRENTE` y `FINAL`, y la cantidad total de paquetes en espera.

#### Distribución del puntaje Ejercicio 5:
- **Diseño e Implementación formal del TAD Cola Circular Estática:** ..................... (12%)
- **Módulos `RecibirPaquete` y `TransmitirPaquete` con aritmética modular:** ...... (13%)
- **Control exhaustivo de desborde (Overflow) y subdesborde (Underflow):** ....... (8%)
- **Módulo `EstadoBuffer` e inspección de memoria circular:** ................................ (6%)
- **Simulación en `main()`, casos de prueba y comentarios identificatorios:** ......... (6%)

---

#### Ejemplo de Funcionamiento / Trazas de Prueba:

Considerando el arreglo de tamaño $MAX = 5$ (índices 0 a 4), inicialmente vacío con `FRENTE = -1` y `FINAL = -1`:

##### Caso Típico (Encolado, Avance Circular y Desencolado):
1. **Estado Inicial:**
   $$\text{FRENTE} = -1 \quad | \quad \text{FINAL} = -1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | `-` | `-` | `-` | `-` | `-` |

2. **Se reciben los paquetes `101`, `102` y `103`:**
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 2$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **101** | **102** | **103** | `-` | `-` |
   | **Puntero** | FRENTE | | FINAL | | |

3. **Se transmite el paquete `101` (Desencolar):**
   $\text{FRENTE}$ avanza a $1$:
   $$\text{FRENTE} = 1 \quad | \quad \text{FINAL} = 2$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | `-` | **102** | **103** | `-` | `-` |
   | **Puntero** | | FRENTE | FINAL | | |

4. **Se reciben los paquetes `104`, `105` y `106` (Wrap-around / Retorno al inicio):**
   $\text{FINAL}$ avanza circularmente de 2 a 3, a 4, y luego a 0:
   $$\text{FRENTE} = 1 \quad | \quad \text{FINAL} = 0 \quad (\text{Buffer Lleno: 5/5})$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **106** | **102** | **103** | **104** | **105** |
   | **Puntero** | FINAL | FRENTE | | | |

##### Caso Atípico (Error de Overflow en Cola Circular):
Con la cola llena en el estado anterior ($\text{FRENTE} = 1$, $\text{FINAL} = 0$, donde $(\text{FINAL} + 1) \% 5 == \text{FRENTE}$):

Al intentar ejecutar `RecibirPaquete(cola, 999)`:
```text
[ERROR CRÍTICO: OVERFLOW] Paquete 999 descartado.
Causa: Buffer de Cola Circular saturado ((FINAL + 1) % MAX == FRENTE).
Capacidad máxima alcanzada (5/5 paquetes). No se admite el ingreso.
```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
