# Cuadrados Perfectos

**(Puntos: 45%)**

Considere la siguiente propiedad matemática relacionada con la suma de números impares:
- Sumando el primer impar, se obtiene el cuadrado de 1.
- Sumando los dos primeros impares, se obtiene el cuadrado de 2.
- Sumando los tres primeros impares, se obtiene el cuadrado de 3, etc.

**Ejemplo:**

- $1^2 = 1$
- $2^2 = 1 + 3 = 4$
- $3^2 = 1 + 3 + 5 = 9$
- $4^2 = 1 + 3 + 5 + 7 = 16$

Desarrollar un programa que muestre los N primeros cuadrados perfectos en orden ascendente (en el ejemplo dado N=4, los 4 primeros cuadrados son: 1, 4, 9 y 16), aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo hasta 100).
- calcular y mostrar los cuadrados iterando. Para calcular el $K$-ésimo cuadrado, la función debe ir generando los números impares necesarios y sumarlos en un acumulador, mostrando el resultado en pantalla en cada paso.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Lógica de generación de impares: ................... (15)
- Acumulación y muestra de cuadrados: ......... (20)
- Comentarios (documentación interna): ......... (5)
