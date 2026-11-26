# Cubos Perfectos

**(Puntos: 45%)**

Considere la siguiente propiedad descubierta por Nicómaco de Gerasa:
- Sumando el primer impar, se obtiene el primer cubo.
- Sumando los dos siguientes impares, se obtiene el segundo cubo.
- Sumando los tres siguientes, se obtiene el tercer cubo, etc.

**Ejemplo:**
- $1^3 = 1 = 1$
- $2^3 = 3 + 5 = 8$
- $3^3 = 7 + 9 + 11 = 27$
- $4^3 = 13 + 15 + 17 + 19 = 64$

Desarrollar un programa que muestre los `N` primeros cubos en orden ascendente, aplicando el siguiente procedimiento:
- solicitar `N` (valor entero positivo hasta 100).
- generar y mostrar los cubos. A partir de una secuencia continua de números impares, el programa debe ir sumando la cantidad correspondiente para cada $K$ (desde 1 hasta $N$) y mostrar el cubo resultante.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Manejo correcto de la secuencia de impares: .. (20)
- Generación y muestra de cubos: ................. (15)
- Comentarios (documentación interna): .... (5)
