# Universidad Católica de Santiago del Estero
**Departamento Académico San Salvador**

**Ciclo Lectivo 2026**
**29 de Junio de 2026**

## ESTRUCTURA DE DATOS – FLOTANTE 1° PARCIAL (TEMA 3) – UNIDADES 1 a 4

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

**Ejercicio 1:** Dado el elemento "Pila Doble Estática", diseñar el TAD correspondiente (formal -en C++-). Considere 4 operaciones principales (`CrearPila`, `PilaLlena`, `Apilar1`, `Desapilar2`) y 3 propiedades/atributos (`tope1`, `tope2`, `elem[MAX]`). **(10%)**

**Ejercicio 1:** Dado el arreglo V de 8 elementos, ordenar sus elementos utilizando el método **ShellSort** (secuencia de incrementos $k = n/2$). Finalizado el ordenamiento, mediante **búsqueda binaria**, encontrar los elementos **56** y **99**. Mostrar el paso a paso detallado para cada valor del incremento $k$ ($k=4, 2, 1$) con los intercambios realizados, y la traza completa de la búsqueda binaria indicando los valores de `izq`, `der` y `medio` en cada comparación. **(15%)**

| 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|---|---|---|---|---|---|---|---|---|
| 45 | 12 | 78 | 23 | 56 | 89 | 34 | 67 | 11 |

**Ejercicio 3:** Se tiene una **Bicola Estática Circular** implementada sobre un arreglo de tamaño $N = 6$ elementos (índices 0 a 5), inicialmente vacía (`FRENTE = -1`, `FINAL = -1`). Ejecutar la siguiente secuencia de 12 operaciones e indicar el contenido del arreglo y los valores de los punteros `FRENTE` y `FINAL` tras cada paso. **(20%)**

| Paso | Operación | Paso | Operación |
| :--- | :--- | :--- | :--- |
| A. | INSERTAR_FINAL(10) | G. | INSERTAR_FRENTE(60) |
| B. | INSERTAR_FINAL(20) | H. | INSERTAR_FINAL(70) |
| C. | INSERTAR_FRENTE(30) | I. | INSERTAR_FRENTE(80) |
| D. | INSERTAR_FINAL(40) | J. | ELIMINAR_FRENTE() |
| E. | INSERTAR_FRENTE(50) | K. | ELIMINAR_FINAL() |
| F. | ELIMINAR_FINAL() | L. | INSERTAR_FINAL(90) |

i. ¿Con cuántos elementos quedó la bicola? Indique el estado final del arreglo y los valores finales de `FRENTE` y `FINAL`.  
ii. ¿Se produjo algún intento de desborde (overflow) o subdesborde (underflow)? Especifique en qué paso ocurrió y justifique conceptualmente según las condiciones de control de la estructura.

**Ejercicio 2:** Escribir un módulo recursivo `ContarBitsUnos` que reciba un número entero positivo `n` y retorne la cantidad de bits en `1` que tiene su representación binaria. **(10%)**  
_Ejemplo: ContarBitsUnos(13) = 3 (ya que 13 en binario es 1101, teniendo tres bits unos)_

a. Escribir el módulo en C++. **(5%)**  
b. Identificar y definir el paso base y el paso recursivo. **(2,5%)**  
c. Mostrar la traza de llamadas recursivas y retornos para `ContarBitsUnos(25)`. **(2,5%)**

**Ejercicio 5:** Resolver el siguiente problema a través de un programa modular en C++. **(45%)**

Considere la memoria de un editor de código que almacena comandos ejecutados. Para optimizar el uso de RAM en dispositivos restringidos, los comandos realizados ("Deshacer") y los comandos restaurados ("Rehacer") comparten un mismo buffer de memoria de tamaño fijo $MAX = 6$ utilizando una **Pila Doble Estática**.

El programa debe implementar la simulación del buffer compartido mediante programación modular estricta:

* **EjecutarAccion(id)**: Inserta un identificador numérico de acción en la Pila 1 (Deshacer).
* **DeshacerAccion()**: Desapila la acción del tope de la Pila 1 y la inserta directamente en la Pila 2 (Rehacer).
* **RehacerAccion()**: Desapila la acción del tope de la Pila 2 y la inserta de nuevo en la Pila 1 (Deshacer).
* **MostrarEstado()**: Imprime en pantalla el contenido del buffer físico compartido (de índice 0 a $MAX-1$) e informa cuántos elementos contiene Pila 1 y Pila 2 sin destruir los datos.
* **Simulación en main()**: 
  1. Ejecutar las acciones 101, 102, 103. 
  2. Aplicar 2 veces `DeshacerAccion()`. 
  3. Aplicar 1 vez `RehacerAccion()`.
  4. Intentar ejecutar 4 acciones consecutivas adicionales para forzar y capturar el choque de topes (desborde de pila doble `TOPE1 + 1 == TOPE2`) informando el error de forma segura.

#### Distribución del puntaje Ejercicio 5:
- **Implementación TDA Pila Doble:** .................................................... (10%)
- **Módulos `EjecutarAccion`, `DeshacerAccion` y `RehacerAccion`:** . (15%)
- **Módulo `MostrarEstado`:** .................................................................. (7%)
- **Simulación en `main()` y control de errores (Underflow / Overflow):** (8%)
- **Documentación y buenas prácticas en C++:** ................................ (5%)

#### Ejemplo de Funcionamiento / Traza de Prueba:
Considerando el arreglo de tamaño $MAX = 6$ (índices 0 a 5), inicialmente vacío con $\text{TOPE1} = -1$ y $\text{TOPE2} = 6$:

1. **Estado Inicial:**
   $$\text{TOPE1} = -1 \quad | \quad \text{TOPE2} = 6$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | `-` | `-` | `-` | `-` | `-` | `-` |

2. **Tras ejecutar acciones `101`, `102`, `103` (Pila 1 - Deshacer):**
   $$\text{TOPE1} = 2 \quad | \quad \text{TOPE2} = 6$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **101** | **102** | **103** | `-` | `-` | `-` |
   | **Pila** | P1 | P1 | P1 (Tope) | | | |

3. **Tras aplicar 2 veces `DeshacerAccion()` (pasan a Pila 2 - Rehacer):**
   $$\text{TOPE1} = 0 \quad | \quad \text{TOPE2} = 4$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **101** | `-` | `-` | `-` | **102** | **103** |
   | **Pila** | P1 (Tope) | | | | P2 (Tope) | P2 |

4. **Tras aplicar 1 vez `RehacerAccion()` (vuelve a Pila 1 - Deshacer):**
   $$\text{TOPE1} = 1 \quad | \quad \text{TOPE2} = 5$$

   | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
   |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
   | **Buffer** | **101** | **102** | `-` | `-` | `-` | **103** |
   | **Pila** | P1 | P1 (Tope) | | | | P2 (Tope) |

5. **Tras ejecutar acciones `104`, `105`, `106` e intentar ejecutar `107` (Desborde / Choque de Topes):**
   - Se apilan `104`, `105` y `106` en P1:
     $$\text{TOPE1} = 4 \quad | \quad \text{TOPE2} = 5 \implies \text{Buffer Lleno } (\text{TOPE1} + 1 == \text{TOPE2})$$

     | Índice | 0 | 1 | 2 | 3 | 4 | 5 |
     |:---:|:---:|:---:|:---:|:---:|:---:|:---:|
     | **Buffer** | **101** | **102** | **104** | **105** | **106** | **103** |
     | **Pila** | P1 | P1 | P1 | P1 | P1 (Tope) | P2 (Tope) |

   - Al intentar `EjecutarAccion(107)`:
     ```text
     [ERROR] No se pudo ejecutar la acción 107: Buffer de memoria lleno (Desborde Pila Doble / Choque de Topes).
     ```

---

### IMPORTANTE:
- **La documentación interna deberá contener:**
  - Al principio de cada archivo: el nombre, apellido y DNI del alumno evaluado.
  - Una breve explicación de lo que realiza cada función o parte de código planteado.
- *La pérdida de lo realizado es exclusiva responsabilidad del alumno.*
