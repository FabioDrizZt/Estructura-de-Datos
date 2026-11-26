# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 5) – UNIDADES 1 a 4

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

**Ejercicio 2:** Dado el arreglo $V$ de 11 elementos, ordenar sus elementos utilizando el método **ShellSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **33** y **58**. Mostrar el paso a paso detallado para cada valor del incremento con las comparaciones e intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada iteración. *(Nota: el alumno debe determinar y aplicar la secuencia teórica de incrementos sin omisiones).* **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 95 | 12 | 84 | 33 | 71 | 45 | 18 | 95 | 2 | 60 | 27 |

**Ejercicio 3:** Se tiene un espacio compartido por 2 pilas (**Pila Doble Estática**) implementado en un arreglo de caracteres de tamaño $N = 7$ (índices 0 a 6), inicialmente vacío con `TOPE1 = -1` y `TOPE2 = 7`.  
Las inserciones y eliminaciones se rigen por la naturaleza de los caracteres:
* **INSERTAR(c)**:
  * Si el carácter $c$ es una **VOCAL** ('A', 'E', 'I', 'O', 'U'), se apila en **Pila 1** (crece desde el índice 0 hacia la derecha con `TOPE1`).
  * Si el carácter $c$ es una **CONSONANTE**, se apila en **Pila 2** (crece desde el índice 6 hacia la izquierda con `TOPE2`).
* **ELIMINAR_VOCAL()**: Desapila un elemento de la **Pila 1**.
* **ELIMINAR_CONSONANTE()**: Desapila un elemento de la **Pila 2**.

Ejecutar la siguiente secuencia de operaciones e indicar el estado del arreglo y los valores de `TOPE1` y `TOPE2` al finalizar cada paso: **(20%)**

| Paso | Operación | Paso | Operación |
| :---: | :--- | :---: | :--- |
| **A** | INSERTAR('E') | **G** | INSERTAR('R') |
| **B** | INSERTAR('M') | **H** | INSERTAR('U') |
| **C** | INSERTAR('A') | **I** | INSERTAR('P') |
| **D** | ELIMINAR_CONSONANTE() | **J** | INSERTAR('T') |
| **E** | ELIMINAR_CONSONANTE() | **K** | INSERTAR('O') |
| **F** | INSERTAR('B') | **L** | INSERTAR('K') |

i. ¿Con cuántos elementos quedó Pila 1 y Pila 2? ¿Cuáles son los valores finales de `TOPE1`, `TOPE2` y el contenido del arreglo compartido?  
ii. ¿Ocurrieron situaciones de error (**Underflow** por desapilar en vacío u **Overflow** por choque de topes `TOPE1 + 1 == TOPE2`)? Indique con precisión en qué pasos se produjeron y justifique conceptualmente según las condiciones de control de la estructura.

**Ejercicio 4:** Escribir un módulo recursivo `ContarDigitosImpares` que reciba un número entero positivo $n$ y retorne la cantidad de dígitos impares que contiene. **(10%)**  
_Ejemplo: `ContarDigitosImpares(74152)` retorna `3` (los dígitos 7, 1 y 5 son impares)._

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar el árbol o pila de llamadas recursivas completas para `ContarDigitosImpares(92831)`. **(2,5%)**

---

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

En un sistema bancario de alta velocidad se registran las operaciones financieras de una terminal de autoservicio en un buffer de memoria compartida de tamaño fijo $MAX = 6$ transacciones mediante una **Pila Doble Estática**.
* Las operaciones de **DEPÓSITO** (identificadas por un código entero positivo) se almacenan en la **Pila 1** (crece desde el índice 0 hacia la derecha con `tope1`).
* Las operaciones de **EXTRACCIÓN** (identificadas por un código entero) se almacenan en la **Pila 2** (crece desde el índice $MAX - 1$ hacia la izquierda con `tope2`).

El programa debe implementar la estructura y la lógica modular:
1. `InicializarPilaDoble(pila)`: Deja la pila doble en estado inicial (`tope1 = -1`, `tope2 = MAX`).
2. `PilaDobleLlena(pila)`: Verifica la condición de choque de topes (`tope1 + 1 == tope2`).
3. `RegistrarDeposito(pila, codigo)`: Apila la transacción en Pila 1. **Si el buffer está lleno, debe capturar la condición y mostrar un mensaje específico de error: `[ERROR: OVERFLOW - Choque de Topes en Buffer de Pila Doble]`, cancelando la operación.**
4. `RegistrarExtraccion(pila, codigo)`: Apila la transacción en Pila 2. **Si el buffer está lleno, debe emitir el mismo error explícito de OVERFLOW impidiendo la inserción.**
5. `ProcesarUltimoDeposito(pila, &codigo)`: Desapila de Pila 1. Si Pila 1 está vacía (`tope1 == -1`), emite error de **UNDERFLOW**.
6. `ProcesarUltimaExtraccion(pila, &codigo)`: Desapila de Pila 2. Si Pila 2 está vacía (`tope2 == MAX`), emite error de **UNDERFLOW**.
7. `VisualizarBuffer(pila)`: Muestra el arreglo físico de 0 a $MAX-1$, señalando claramente los elementos de Pila 1, Pila 2 y las posiciones vacías intermedias.

#### Distribución del puntaje Ejercicio 5:
- **Diseño e Implementación formal del TAD Pila Doble Estática:** ......................... (12%)
- **Módulos de Inserción (`RegistrarDeposito` / `RegistrarExtraccion`):** ................ (13%)
- **Módulos de Extracción y control exhaustivo de Overflow y Underflow:** ............ (8%)
- **Módulo `VisualizarBuffer` e inspección de memoria compartida:** ..................... (6%)
- **Simulación en `main()`, casos de prueba y comentarios identificatorios:** .......... (6%)

---

#### Ejemplo de Funcionamiento / Trazas de Prueba:

Considerando el buffer compartido de tamaño $MAX = 6$ (índices 0 a 5), inicialmente vacío con `tope1 = -1` y `tope2 = 6`:

##### Caso Típico (Ejecución Normal y Retiro):
1. **Estado Inicial:**
   $$\text{TOPE1} = -1 \quad | \quad \text{TOPE2} = 6$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | `-` | `-` | `-` | `-` | `-` | `-` |

2. **Se registran Depósitos `501`, `502` y Extracción `801`:**
   $$\text{TOPE1} = 1 \quad | \quad \text{TOPE2} = 5$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **501** | **502** | `-` | `-` | `-` | **801** |
   | **Pila** | P1 | P1 (Tope1) | | | | P2 (Tope2) |

3. **Se procesa el último Depósito:**
   Se desapila `502`. $\text{TOPE1}$ retrocede a $0$:
   $$\text{TOPE1} = 0 \quad | \quad \text{TOPE2} = 5$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **501** | `-` | `-` | `-` | `-` | **801** |
   | **Pila** | P1 (Tope1) | | | | | P2 (Tope2) |

##### Caso Atípico (Error de Choque de Topes / Desborde):
El buffer contiene 6 transacciones activas sin procesar:
$$\text{TOPE1} = 2 \quad | \quad \text{TOPE2} = 3 \implies \text{Buffer Lleno } (\text{TOPE1} + 1 == \text{TOPE2})$$

| Índice | 0 | 1 | 2 | 3 | 4 | 5 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| **Buffer** | **501** | **503** | **504** | **803** | **802** | **801** |
| **Pila** | P1 | P1 | P1 (Tope1) | P2 (Tope2) | P2 | P2 |

Al intentar ejecutar `RegistrarDeposito(pila, 505)` o `RegistrarExtraccion(pila, 804)`:
```text
[ERROR CRÍTICO: OVERFLOW] No se puede registrar la transacción: Buffer de memoria saturado.
Causa: Choque de topes alcanzado (TOPE1 = 2, TOPE2 = 3).
Capacidad total asignada (6 elementos) agotada. Operación cancelada.
```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
