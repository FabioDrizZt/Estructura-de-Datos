# Verificación de Números de Armstrong (Narcisistas)

**(Puntos: 45%)**

Considere la definición de un Número de Armstrong (o número narcisista): es aquel número entero positivo que es igual a la suma de sus propios dígitos, cada uno elevado a la potencia de la cantidad total de dígitos que tiene el número.

**Ejemplo:**

- El número $153$ tiene 3 dígitos. $1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153$ . (Es un número de Armstrong).
- El número $1634$ tiene 4 dígitos. $1^4 + 6^4 + 3^4 + 4^4 = 1 + 1296 + 81 + 256 = 1634$ . (Es un número de Armstrong).

Desarrollar un programa que evalúe si un número ingresado cumple con esta propiedad, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo).
- descomponer, calcular y verificar. Una función debe calcular la cantidad total de dígitos de N. Luego, debe extraer los dígitos de N uno por uno mediante divisiones sucesivas (módulo 10), elevar cada dígito a la potencia correspondiente (la cantidad total de dígitos) y acumular la suma. Finalmente, comparar la suma con el número N original e informar por pantalla si es un Número de Armstrong.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Descomposición y conteo de dígitos: ........... (15)
- Cálculo de potencias, suma y verificación: .. (20)
- Comentarios (documentación interna): ......... (5)
