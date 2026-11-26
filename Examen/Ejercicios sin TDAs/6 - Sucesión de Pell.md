# Sucesión de Pell

**(Puntos: 45%)**

Considere la Sucesión de Pell, una secuencia matemática infinita de números enteros que comienza con 0 y 1. Cada término subsiguiente se calcula sumando dos veces el término anterior más el término anterior a ese.
- La fórmula es: $P_n = 2 \times P_{n-1} + P_{n-2}$
- El primer término ($P_0$) es 0.
- El segundo término ($P_1$) es 1.
- El tercer término ($P_2$) es $2 \times 1 + 0 = 2$.
- El cuarto término ($P_3$) es $2 \times 2 + 1 = 5$.

**Ejemplo (Los primeros 6 términos son):**

0, 1, 2, 5, 12, 29

Desarrollar un programa que genere y muestre los N primeros términos de la Sucesión de Pell, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo hasta 20).
- generar y mostrar. Una función debe calcular iterativamente los N términos de la sucesión matemática, utilizando variables auxiliares para recordar los dos valores previos, y mostrando cada número por pantalla separado por guiones.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Lógica matemática y fórmula de Pell: ........... (20)
- Bucle y muestra visual correcta: .................... (15)
- Comentarios (documentación interna): ......... (5)
