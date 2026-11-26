# Números Oblongos (Suma de Pares) en Colas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la propiedad de los números oblongos (o pronicos), los cuales son el producto de dos enteros consecutivos $n \times (n+1)$ , y pueden obtenerse sumando los primeros números pares:
- Sumando el primer número par, se obtiene el primer número oblongo;
- Sumando los dos primeros números pares, se obtiene el segundo número oblongo;
- Sumando los tres primeros números pares, se obtiene el tercer número oblongo, etc.

**Ejemplo:**

- $1 \times 2 = 2$ (Suma: $2$)
- $2 \times 3 = 6$ (Suma: $2 + 4$)
- $3 \times 4 = 12$ (Suma: $2 + 4 + 6$)
- $4 \times 5 = 20$ (Suma: $2 + 4 + 6 + 8$)

Desarrollar un programa que muestre los N primeros números oblongos en orden ascendente, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar N (valor entero positivo hasta 50).
- generar los N primeros números pares y cargarlos en una cola.
- generar y mostrar los números oblongos. La función debe desencolar cada número par, sumarlo a un acumulador global de la sucesión y mostrar el resultado parcial, para luego volver a encolarlo si se requiere persistencia de datos (opcional según el diseño del alumno).

**Nota:** La cola puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Generación de pares (modularizado): ............. (15)
- Recorrido de cola y muestra de oblongos: ...... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Cola (inclusión, modificación): ............... (5)