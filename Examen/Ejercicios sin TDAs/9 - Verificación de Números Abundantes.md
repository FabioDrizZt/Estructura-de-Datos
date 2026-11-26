# Verificación de Números Abundantes

**(Puntos: 45%)**

Considere la definición matemática de un "Número Abundante": es aquel número entero positivo cuya suma de divisores propios (excluyéndose a sí mismo) es estrictamente mayor que el propio número.

**Ejemplo:**

- El número $12$ es abundante. Sus divisores propios son 1, 2, 3, 4 y 6. La suma es $1 + 2 + 3 + 4 + 6 = 16$. Como $16 > 12$, cumple la propiedad.
- El número $15$ no es abundante. Sus divisores propios son 1, 3 y 5. La suma es $1 + 3 + 5 = 9$. Como $9 < 15$, no la cumple.

Desarrollar un programa que evalúe si un número ingresado es abundante o no, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar N (valor entero positivo mayor a 0).
- obtener suma de divisores. Una función debe iterar desde 1 hasta la mitad de N para encontrar todos sus divisores propios, e ir sumándolos en una variable acumuladora. La función debe retornar dicha suma total.
- evaluar y mostrar. El programa principal o un submódulo debe comparar el resultado retornado con el número original N e informar por pantalla si es un Número Abundante o no.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Bucle de búsqueda de divisores: ................... (15)
- Sumatoria y evaluación final: ......................... (20)
- Comentarios (documentación interna): ......... (5)
