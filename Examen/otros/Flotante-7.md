# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 7) – UNIDADES 1 a 4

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

**Ejercicio 2:** Dado el arreglo $V$ de 11 elementos, ordenar sus elementos utilizando el método **ShellSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **48** y **90**. Mostrar el paso a paso detallado para cada valor del incremento con las comparaciones e intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada iteración. *(Nota: el alumno debe determinar y aplicar la secuencia de incrementos teórica sin omisiones).* **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 105 | 48 | 12 | 89 | 31 | 74 | 12 | 95 | 63 | 5 | 40 |

**Ejercicio 3:** Se tiene una **Bicola Estática con Restricción de Salida** implementada sobre un arreglo circular de caracteres de tamaño $N = 6$ elementos (índices 0 a 5), inicialmente vacía (`FRENTE = -1`, `FINAL = -1`).  
En esta estructura, las inserciones pueden realizarse por ambos extremos, pero las eliminaciones **únicamente** se permiten por el **FRENTE**.

El ingreso y egreso de caracteres se rige por las siguientes reglas:
* **INSERTAR_CARACTER(c)**:
  * Si el carácter $c$ es una **VOCAL** ('A', 'E', 'I', 'O', 'U'), debe insertarse por el **FRENTE** de la bicola.
  * Si el carácter $c$ es una **CONSONANTE**, debe insertarse por el **FINAL** de la bicola.
* **EXTRAER()**: Elimina exclusivamente el elemento ubicado en el **FRENTE** de la bicola.

Ejecutar la siguiente secuencia de operaciones e indicar el estado del arreglo y los valores de `FRENTE` y `FINAL` tras cada paso: **(20%)**

| Paso | Operación | Paso | Operación |
| :---: | :--- | :---: | :--- |
| **A** | INSERTAR_CARACTER('O') | **G** | EXTRAER() |
| **B** | INSERTAR_CARACTER('S') | **H** | INSERTAR_CARACTER('I') |
| **C** | INSERTAR_CARACTER('A') | **I** | INSERTAR_CARACTER('L') |
| **D** | INSERTAR_CARACTER('T') | **J** | INSERTAR_CARACTER('U') |
| **E** | EXTRAER()              | **K** | INSERTAR_CARACTER('D') |
| **F** | INSERTAR_CARACTER('E') | **L** | EXTRAER() |

i. ¿Con cuántos elementos quedó la bicola? Indique el estado final del arreglo y los valores finales de `FRENTE` y `FINAL`.  
ii. ¿Se produjo algún intento de desborde (**Overflow**) o subdesborde (**Underflow**)? Especifique en qué pasos ocurrió y fundamente según las condiciones de punteros en la estructura circular.

**Ejercicio 4:** Escribir un módulo recursivo `PotenciaRecursiva` que reciba una base entera positiva $x$ y un exponente entero no negativo $n$ ($n \ge 0$), y retorne el resultado de $x^n$ aplicando multiplicaciones sucesivas. **(10%)**  
_Ejemplo: `PotenciaRecursiva(3, 4)` retorna `81`._

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar la traza detallada de llamadas y retornos para `PotenciaRecursiva(4, 3)`. **(2,5%)**

---

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

Un sistema de control de tráfico aéreo en un aeropuerto regional administra los despegues mediante una **Bicola Estática con Restricción de Salida** de capacidad máxima $MAX = 5$ aeronaves (identificadas por su número de vuelo entero).
* Los **Vuelos de Emergencia Médica** se ingresan de forma urgente por el **FRENTE**.
* Los **Vuelos Comerciales Regulares** se ingresan por el **FINAL**.
* La pista es única, por lo que la autorización y liberación de despegues se realiza estrictamente por el **FRENTE** de la bicola.

El programa debe implementar la siguiente arquitectura modular:
1. `InicializarPista(bicola)`: Inicializa la bicola (`frente = -1`, `final = -1`).
2. `PistaLlena(bicola)`: Determina si se alcanzó la capacidad física del arreglo ($MAX = 5$).
3. `PistaVacia(bicola)`: Evalúa si no hay aeronaves en espera de despegue.
4. `IngresarEmergencia(bicola, numVuelo)`: Inserta la aeronave por el frente. **Si la bicola está llena, el programa debe capturar la condición y mostrar un mensaje de error específico de OVERFLOW impidiendo el ingreso.**
5. `IngresarComercial(bicola, numVuelo)`: Inserta la aeronave por el final. **Si la bicola está llena, debe mostrar el correspondiente mensaje de error específico de OVERFLOW impidiendo el ingreso.**
6. `AutorizarDespegue(bicola, &numVuelo)`: Extrae y libera la aeronave por el frente. Si la bicola está vacía, debe emitir una advertencia de **UNDERFLOW**.
7. `InspeccionarPista(bicola)`: Imprime el estado del arreglo físico de 0 a $MAX-1$, mostrando los valores de `FRENTE` y `FINAL` y las aeronaves en espera.

#### Distribución del puntaje Ejercicio 5:
- **Diseño e Implementación formal del TAD Bicola Estática con Restricción de Salida:** ..... (12%)
- **Módulos de Inserción (`Emergencia` / `Comercial`) y Salida (`AutorizarDespegue`):** ....... (13%)
- **Control exhaustivo de errores de desborde (Overflow) y subdesborde (Underflow):** ....... (8%)
- **Módulo `InspeccionarPista` y estado del buffer circular:** ........................................... (6%)
- **Simulación en `main()`, casos de prueba y comentarios identificatorios:** ......................... (6%)

---

#### Ejemplo de Funcionamiento / Trazas de Prueba:

Considerando el arreglo de tamaño $MAX = 5$ (índices 0 a 4), inicialmente vacío con `FRENTE = -1` y `FINAL = -1`:

##### Caso Típico (Ingresos mixtos y Despegues):
1. **Estado Inicial:**
   $$\text{FRENTE} = -1 \quad | \quad \text{FINAL} = -1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Pista** | `-` | `-` | `-` | `-` | `-` |

2. **Se ingresan Vuelos Comerciales `301` y `302` (por FINAL):**
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Pista** | **301** | **302** | `-` | `-` | `-` |
   | **Puntero** | FRENTE | FINAL | | | |

3. **Se ingresa Vuelo de Emergencia `911` (por FRENTE):**
   $\text{FRENTE}$ retrocede circularmente a la posición $4$:
   $$\text{FRENTE} = 4 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Pista** | **301** | **302** | `-` | `-` | **911** |
   | **Puntero** | | FINAL | | | FRENTE |

4. **Se autoriza un despegue (por FRENTE):**
   Despega el vuelo de emergencia `911`. $\text{FRENTE}$ avanza circularmente a $0$:
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Pista** | **301** | **302** | `-` | `-` | `-` |
   | **Puntero** | FRENTE | FINAL | | | |

##### Caso Atípico (Error de Pista Llena / Overflow):
La pista alcanza su capacidad máxima de 5 aeronaves:
$$\text{FRENTE} = 3 \quad | \quad \text{FINAL} = 2 \quad (\text{Capacidad Completa: 5/5})$$

| Índice | 0 | 1 | 2 | 3 | 4 |
|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Pista** | **305** | **306** | **307** | **303** | **304** |
   | **Puntero** | | | FINAL | FRENTE | |

Al intentar ejecutar `IngresarEmergencia(bicola, 999)` o `IngresarComercial(bicola, 404)`:
```text
[ERROR CRÍTICO: OVERFLOW] No se puede autorizar el ingreso del vuelo 999 a la pista.
Causa: Capacidad de pista saturada (5/5 aeronaves en espera).
Riesgo de colisión en buffer estático evitado. Operación cancelada.
```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
