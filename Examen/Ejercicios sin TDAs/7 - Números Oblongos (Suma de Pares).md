# Números Oblongos (Suma de Pares)

**(Puntos: 45%)**

Considere la propiedad de los números oblongos (o pronicos), los cuales son el producto de dos enteros consecutivos $n \times (n+1)$, y pueden obtenerse sumando los primeros números pares:
- Sumando el primer número par, se obtiene el primer número oblongo.
- Sumando los dos primeros números pares, se obtiene el segundo número oblongo.
- Sumando los tres primeros números pares, se obtiene el tercer número oblongo, etc.

**Ejemplo:**

- $1 \times 2 = 2$ (Suma: $2$)
- $2 \times 3 = 6$ (Suma: $2 + 4$)
- $3 \times 4 = 12$ (Suma: $2 + 4 + 6$)
- $4 \times 5 = 20$ (Suma: $2 + 4 + 6 + 8$)

Desarrollar un programa que muestre los N primeros números oblongos en orden ascendente, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo hasta 50).
- generar y mostrar los números oblongos. La función debe iterar generando números pares, sumándolos a un acumulador global de la sucesión y mostrando el resultado parcial en cada paso.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Generación de números pares (bucle): .......... (15)
- Cálculo con acumulador y muestra: ............... (20)
- Comentarios (documentación interna): ......... (5)
