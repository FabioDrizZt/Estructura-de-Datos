# Cálculo de Factoriales utilizando Pilas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la definición matemática del factorial de un número $N$ ( $N!$ ), el cual es el producto de todos los números enteros positivos desde 1 hasta $N$ .El factorial de 1 es el primer número natural;El factorial de 2 es el producto de los dos primeros naturales;El factorial de 3 es el producto de los tres primeros naturales, etc.

**Ejemplo:**

 $1! = 1 = 1$ $2! = 1 \times 2 = 2$ $3! = 1 \times 2 \times 3 = 6$ $4! = 1 \times 2 \times 3 \times 4 = 24$ 

Desarrollar un programa que calcule y muestre el factorial de un número N, así como los factoriales de todos sus antecesores (en el ejemplo dado N=4, los factoriales mostrados serán: 24, 6, 2 y 1), aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo hasta 12, para evitar desbordamiento de memoria).
- generar los números naturales desde 1 hasta N y apilarlos en una pila.
- calcular y mostrar los factoriales de forma descendente. La función debe desapilar (pop) el tope de la pila, multiplicarlo por el valor acumulado (que inicialmente debe contener el factorial de N previamente calculado) para mostrar el progreso. (Alternativa: calcular el factorial directamente multiplicando a medida que se desapila, mostrando el resultado en cada paso).

**Nota:** La pila puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Generación de naturales (modularizado): ....... (15)
- Cálculo y muestra mediante desapilado: ....... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Pila (inclusión, modificación): ............... (5)