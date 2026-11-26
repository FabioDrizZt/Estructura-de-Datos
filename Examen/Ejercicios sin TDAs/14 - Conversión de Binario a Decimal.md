# Conversión de Binario a Decimal

**(Puntos: 45%)**

Considere el método posicional para convertir un número del sistema binario al sistema decimal:
- Cada dígito binario (bit) se multiplica por una potencia de 2, comenzando desde $2^0$ para el dígito más a la derecha.
- El siguiente dígito a la izquierda se multiplica por $2^1$, el siguiente por $2^2$, y así sucesivamente.
- El número decimal equivalente es la suma de todos estos productos.

**Ejemplo (Convertir el binario 1101 a decimal):**

Leído de derecha a izquierda:
- $1 \times 2^0 = 1$
- $0 \times 2^1 = 0$
- $1 \times 2^2 = 4$
- $1 \times 2^3 = 8$
- Suma total: $1 + 0 + 4 + 8 = 13$

Desarrollar un programa que convierta un número binario a decimal, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar un número en binario. Validar que el número ingresado solo contenga los dígitos 0 y 1.
- calcular el valor decimal. Una función debe extraer los dígitos del número de derecha a izquierda (usando módulo 10). En cada extracción, se debe multiplicar el bit por la potencia de 2 correspondiente y acumular el resultado.
- mostrar el número decimal final resultante de la sumatoria.

### Puntaje:
- Ingreso y Control (validando 0 o 1): .............. (10)
- Descomposición numérica iterativa: ............. (15)
- Multiplicador por potencias y sumatoria: ...... (15)
- Comentarios (documentación interna): ......... (5)
