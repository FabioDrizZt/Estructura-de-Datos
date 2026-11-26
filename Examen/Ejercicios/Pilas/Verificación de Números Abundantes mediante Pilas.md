# Verificación de Números Abundantes mediante Pilas

Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la definición matemática de un "Número Abundante": es aquel número entero positivo cuya suma de divisores propios (excluyéndose a sí mismo) es estrictamente mayor que el propio número.

**Ejemplo:**

El número $12$ es abundante. Sus divisores propios son 1, 2, 3, 4 y 6. La suma es $1 + 2 + 3 + 4 + 6 = 16$ . Como $16 > 12$ , cumple la propiedad.El número $15$ no es abundante. Sus divisores propios son 1, 3 y 5. La suma es $1 + 3 + 5 = 9$ . Como $9 < 15$ , no la cumple.

Desarrollar un programa que evalúe si un número ingresado es abundante o no, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar N (valor entero positivo mayor a 0).obtener y almacenar divisores. Una función debe encontrar todos los divisores propios de N (iterando desde 1 hasta la mitad de N) y apilar cada divisor encontrado en una pila de tipo int.
- evaluar y mostrar. Una función debe desapilar los elementos uno a uno, sumar sus valores en un acumulador, comparar el resultado final de la suma contra el número original N e informar por pantalla si es un Número Abundante o no.

**Nota:** La pila puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Cálculo de divisores propios y apilado: ....... (15)
- Desapilado, sumatoria y verificación: .......... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Pila (inclusión, modificación): ............... (5)