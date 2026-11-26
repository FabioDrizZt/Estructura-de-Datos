# Sucesión de Números Perfectos mediante Colas

> **Lenguaje:** C++ | **Puntaje total:** 45%

Considere la definición matemática de un **Número Perfecto**: es un entero positivo que es igual a la suma de sus divisores propios positivos (excluyéndose a sí mismo).

### Ejemplos:
- **1° Número perfecto:** $6$ $\rightarrow$ Divisores propios: $1, 2, 3 \implies 1 + 2 + 3 = 6$
- **2° Número perfecto:** $28$ $\rightarrow$ Divisores propios: $1, 2, 4, 7, 14 \implies 1 + 2 + 4 + 7 + 14 = 28$
- **3° Número perfecto:** $496$ $\rightarrow$ Divisores propios: $1, 2, 4, 8, 16, 31, 62, 124, 248 \implies \sum = 496$
- **4° Número perfecto:** $8128$

---

### Consigna

Desarrollar un programa que almacene y luego muestre los $N$ primeros números perfectos, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

1. **Solicitar $N$:** Valor entero positivo hasta 4 (debido al alto costo computacional del cálculo).
2. **Generar los números perfectos:** El programa debe iterar enteros desde 1 en adelante, utilizando una función auxiliar que determine si un número es perfecto. Cada vez que halle uno, debe encolarlo en una **Cola Estática Circular** de tipo `int`, deteniéndose al alcanzar los $N$ números.
3. **Generar y mostrar el resultado final:** Una función debe desencolar cada elemento y mostrarlo en pantalla indicando su posición ordinal (ejemplo: `1° Perfecto: 6`, `2° Perfecto: 28`).

> **Nota:** La cola debe implementarse obligatoriamente de forma **Estática Circular** (utilizando aritmética modular `(final + 1) % MaxCola` para la gestión de índices).

#### ⚠️ Caso de Prueba: Desbordamiento de Cola Circular (Queue Overflow)
En la implementación del TAD Cola Estática Circular, la condición de cola llena se evalúa cuando la posición siguiente a `final` coincide con `frente` (`(final + 1) % MaxCola == frente`), dejando siempre una celda libre de control para distinguir el estado de "cola llena" del de "cola vacía".

- **Escenario:** Supongamos una cola configurada con `MaxCola = 4` y el usuario solicita $N = 4$ números perfectos ($6, 28, 496, 8128$).
- **Capacidad útil real:** Con `MaxCola = 4`, la capacidad máxima de elementos almacenables es $MaxCola - 1 = 3$.
- **Comportamiento / Colapso:**
  1. Se encola el 1° ($6$): `frente = 0`, `final = 0`.
  2. Se encola el 2° ($28$): `final = 1`.
  3. Se encola el 3° ($496$): `final = 2`.
  4. Al intentar encolar el 4° ($8128$), se evalúa `Siguiente(2) == (2 + 1) % 4 == 3`, pero `(3 + 1) % 4 == 0 == frente`, activando la condición `ColaLlena(co) == true`.
  5. **Resultado del colapso:** El 4° número perfecto no puede ser encolado. Si el ciclo de búsqueda espera alcanzar $N = 4$ elementos en la cola, el programa entra en un bucle infinito o genera una salida incompleta sin reportar el cuarto número perfecto.
- **Solución esperada:** Dimensionar `MaxCola >= N + 1` o controlar preventivamente el desbordamiento antes de continuar la búsqueda computacional.

---

### Criterios de Evaluación

| Criterio | Puntaje |
| :--- | :---: |
| Ingreso y control de $N$ | 5 pts |
| Función matemática y encolado | 15 pts |
| Desencolado y muestra de resultados | 15 pts |
| Comentarios (documentación interna) | 5 pts |
| TDA Cola Estática Circular (inclusión, uso correcto de módulos) | 5 pts |
| **Total** | **45 pts** |