# Verificación de Números de Armstrong (Narcisistas) usando Pilas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la definición de un Número de Armstrong (o número narcisista): es aquel número entero positivo que es igual a la suma de sus propios dígitos, cada uno elevado a la potencia de la cantidad total de dígitos que tiene el número.

**Ejemplo:**

El número $153$ tiene 3 dígitos. $1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153$ . (Es un número de Armstrong).El número $1634$ tiene 4 dígitos. $1^4 + 6^4 + 3^4 + 4^4 = 1 + 1296 + 81 + 256 = 1634$ . (Es un número de Armstrong).

Desarrollar un programa que evalúe si un número ingresado cumple con esta propiedad, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo).
- descomponer y almacenar. Una función debe extraer los dígitos del número N mediante divisiones sucesivas (módulo 10). Cada dígito extraído debe ser cargado en una pila de tipo int. Paralelamente, se debe contar y retornar la cantidad total de dígitos encontrados.
- verificar y mostrar. Una función debe desapilar los dígitos uno a uno, elevar cada uno a la potencia correspondiente (la cantidad total de dígitos calculada en el paso anterior) y acumular la suma. Finalmente, comparar la suma con el número N original e informar por pantalla si es un Número de Armstrong.

**Nota:** La pila puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Descomposición, conteo y apilado: .............. (15)
- Desapilado, cálculo de potencias y cruce: .. (15)
- Comentarios (documentación interna): ......... (5)
- TDA Pila (inclusión, modificación): ............... (5)