# Conversión de Decimal a Binario

**(Puntos: 45%)**

Considere el método de divisiones sucesivas para convertir un número del sistema decimal al sistema binario:
- Se divide el número entre 2 y se anota el resto (0 o 1).
- El cociente obtenido se vuelve a dividir entre 2, anotando nuevamente el resto.
- El proceso se repite hasta que el cociente sea 0. El número binario se forma leyendo los restos obtenidos en orden inverso (desde el último hasta el primero).

**Ejemplo (Convertir 13 a binario):**

- 13 / 2 = 6 (Resto: 1)
- 6 / 2 = 3 (Resto: 0)
- 3 / 2 = 1 (Resto: 1)
- 1 / 2 = 0 (Resto: 1)
- Lectura en orden inverso de los restos: 1101

Desarrollar un programa que convierta un número decimal a binario, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo en base 10).
- calcular y generar el número binario. Una función debe realizar las divisiones sucesivas por 2 y concatenar o componer matemáticamente los restos obtenidos para formar el número binario en el orden correcto.
- mostrar el número binario final.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Bucle de divisiones y obtención de restos: .. (15)
- Composición matemática o string final: ......... (20)
- Comentarios (documentación interna): ......... (5)
