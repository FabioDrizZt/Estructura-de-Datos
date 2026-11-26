# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**  
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 8) – UNIDADES 1 a 4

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

**Ejercicio 1:** Dado el elemento "Bicola Estática con Restricción de Entrada", diseñar el TAD correspondiente (formal -en C++-). Considere 4 operaciones principales y 3 propiedades/atributos. **(10%)**

**Ejercicio 2:** Dado el arreglo $V$ de 11 elementos, ordenar sus elementos utilizando el método **ShellSort**. Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **41** y **70**. Mostrar el paso a paso detallado para cada valor del incremento con las comparaciones e intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada iteración. *(Nota: el alumno debe determinar y aplicar la secuencia de incrementos teórica sin omisiones).* **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 84 | 22 | 97 | 15 | 63 | 41 | 15 | 88 | 50 | 9 | 36 |

**Ejercicio 3:** Se tiene una **Bicola Estática con Restricción de Entrada** implementada sobre un arreglo circular de caracteres de tamaño $N = 6$ elementos (índices 0 a 5), inicialmente vacía (`FRENTE = -1`, `FINAL = -1`).  
En esta estructura, las inserciones se realizan **exclusivamente** por el extremo **FINAL**, mientras que las extracciones están permitidas por ambos extremos (**FRENTE** y **FINAL**).

El flujo operativo se rige por las siguientes reglas:
* **INSERTAR(c)**: Ingresa el carácter $c$ únicamente por el **FINAL** de la bicola.
* **EXTRAER_FRENTE()**: Elimina el carácter ubicado en el **FRENTE** de la bicola.
* **EXTRAER_FINAL()**: Elimina el carácter ubicado en el **FINAL** de la bicola.

Ejecutar la siguiente secuencia de operaciones e indicar el estado del arreglo y los valores de `FRENTE` y `FINAL` tras cada paso: **(20%)**

| Paso | Operación | Paso | Operación |
| :---: | :--- | :---: | :--- |
| **A** | INSERTAR('K')       | **G** | INSERTAR('R')       |
| **B** | INSERTAR('P')       | **H** | INSERTAR('B')       |
| **C** | INSERTAR('M')       | **I** | EXTRAER_FRENTE()    |
| **D** | EXTRAER_FINAL()     | **J** | INSERTAR('T')       |
| **E** | INSERTAR('H')       | **K** | INSERTAR('W')       |
| **F** | EXTRAER_FRENTE()    | **L** | INSERTAR('Z')       |

i. ¿Con cuántos elementos quedó la bicola? Indique el estado final del arreglo y los valores finales de `FRENTE` y `FINAL`.  
ii. ¿Se produjo algún intento de desborde (**Overflow**) o subdesborde (**Underflow**)? Especifique en qué pasos ocurrió y fundamente según las condiciones de punteros en la estructura circular.

**Ejercicio 4:** Escribir un módulo recursivo `ContarDigitosPares` que reciba un número entero positivo $n$ y retorne la cantidad de dígitos pares que contiene (considerando al 0 como par). **(10%)**  
_Ejemplo: `ContarDigitosPares(24578)` retorna `3` (los dígitos 2, 4 y 8 son pares)._

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar la traza detallada de llamadas sucesivas y retornos para `ContarDigitosPares(6184)`. **(2,5%)**

---

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

El servicio de guardia de una clínica privada gestiona la sala de espera de pacientes mediante una **Bicola Estática con Restricción de Entrada** de capacidad máxima $MAX = 5$ personas (identificadas por su número de historia clínica entero positivo).
* Todos los pacientes ingresan a la guardia a través de la ventanilla única de admisión, la cual los coloca obligatoriamente por el **FINAL** de la bicola.
* El egreso de la sala de espera puede producirse por dos vías distintas:
  1. **Consultorio de Urgencias (por FRENTE):** Atiende al paciente que lleva más tiempo en espera.
  2. **Consultorio de Atención Rápida / Triage (por FINAL):** Retira y atiende al paciente que ingresó más recientemente para resolver consultas menores.
* **Restricción de Entrada:** El sistema prohíbe terminantemente que los pacientes ingresen directamente por el **FRENTE**. Si un módulo intentara dicha operación, el TDA debe bloquearla y emitir un mensaje de rechazo de restricción.

El programa debe implementar la siguiente arquitectura modular:
1. `InicializarGuardia(bicola)`: Inicializa la bicola en estado vacía.
2. `GuardiaLlena(bicola)`: Determina si se alcanzó la capacidad física del arreglo ($MAX = 5$).
3. `GuardiaVacia(bicola)`: Evalúa si no hay pacientes en espera.
4. `IngresarPaciente(bicola, numHC)`: Inserta el número de historia clínica por el **FINAL**. **Si la guardia está llena, el programa debe capturar la condición y mostrar un mensaje de error específico de OVERFLOW impidiendo el ingreso.**
5. `AtenderPorFrente(bicola, &numHC)`: Extrae y retorna el paciente del **FRENTE**. Si la bicola está vacía, debe emitir una advertencia de **UNDERFLOW**.
6. `AtenderPorFinal(bicola, &numHC)`: Extrae y retorna el paciente del **FINAL**. Si la bicola está vacía, debe emitir una advertencia de **UNDERFLOW**.
7. `InspeccionarGuardia(bicola)`: Imprime el arreglo físico de 0 a $MAX-1$, los índices actuales de `FRENTE` y `FINAL`, y la lista de pacientes en espera en orden desde el frente al final.

#### Distribución del puntaje Ejercicio 5:
- **Diseño e Implementación formal del TAD Bicola Estática con Restricción de Entrada:** ..... (12%)
- **Módulos de Inserción (`IngresarPaciente`) y Extracción Dual (`Frente` / `Final`):** ............... (13%)
- **Control exhaustivo de errores de desborde (Overflow) y subdesborde (Underflow):** ....... (8%)
- **Módulo `InspeccionarGuardia` y estado del buffer circular:** ........................................... (6%)
- **Simulación en `main()`, casos de prueba y comentarios identificatorios:** ......................... (6%)

---

#### Ejemplo de Funcionamiento / Trazas de Prueba:

Considerando el arreglo de tamaño $MAX = 5$ (índices 0 a 4), inicialmente vacío con `FRENTE = -1` y `FINAL = -1`:

##### Caso Típico (Ingresos regulares y Atenciones duales):
1. **Estado Inicial:**
   $$\text{FRENTE} = -1 \quad | \quad \text{FINAL} = -1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Sala** | `-` | `-` | `-` | `-` | `-` |

2. **Se ingresan pacientes `101`, `102` y `103` (por FINAL):**
   $$\text{FRENTE} = 0 \quad | \quad \text{FINAL} = 2$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Sala** | **101** | **102** | **103** | `-` | `-` |
   | **Puntero** | FRENTE | | FINAL | | |

3. **Se atiende por Consultorio de Urgencias (por FRENTE):**
   Se extrae el paciente `101`. $\text{FRENTE}$ avanza circularmente a la posición $1$:
   $$\text{FRENTE} = 1 \quad | \quad \text{FINAL} = 2$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Sala** | `-` | **102** | **103** | `-` | `-` |
   | **Puntero** | | FRENTE | FINAL | | |

4. **Se atiende por Atención Rápida (por FINAL):**
   Se extrae el paciente `103`. $\text{FINAL}$ retrocede circularmente a la posición $1$:
   $$\text{FRENTE} = 1 \quad | \quad \text{FINAL} = 1$$

   | Índice | 0 | 1 | 2 | 3 | 4 |
   |:---:|:---:|:---:|:---:|:---:|:---:|
   | **Sala** | `-` | **102** | `-` | `-` | `-` |
   | **Puntero** | | FRENTE / FINAL | | | |

##### Caso Atípico (Saturación / Overflow):
Se ingresan pacientes hasta completar las 5 posiciones:
$$\text{FRENTE} = 1 \quad | \quad \text{FINAL} = 0 \quad (\text{Capacidad Completa: 5/5})$$

Al intentar ingresar un nuevo paciente `108`:
```text
[ERROR CRÍTICO: OVERFLOW] No se puede admitir al paciente 108.
Causa: Sala de espera saturada (5/5 pacientes).
Capacidad física del buffer estático alcanzada. Operación cancelada.
```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
