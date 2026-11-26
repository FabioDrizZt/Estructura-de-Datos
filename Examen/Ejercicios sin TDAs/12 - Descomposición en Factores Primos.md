# Descomposición en Factores Primos

**(Puntos: 45%)**

Considere el Teorema Fundamental de la Aritmética, el cual establece que todo número entero mayor que 1 puede expresarse de forma única como un producto de números primos.

**Ejemplo:**

- $28 = 2 \times 2 \times 7$
- $60 = 2 \times 2 \times 3 \times 5$
- $13 = 13$ (ya es primo)

Desarrollar un programa que muestre los factores primos de un número N, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo mayor a 1).
- generar y mostrar los factores primos de N. Utilizando un ciclo, divida N por el menor divisor primo posible reiteradas veces hasta que N sea 1. Cada factor primo encontrado debe mostrarse en pantalla separado por un signo "x" (ejemplo de salida esperada para N=60: 2 x 2 x 3 x 5).

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Lógica de división y búsqueda de divisores: . (20)
- Bucle de reducción y muestra visual: ........... (15)
- Comentarios (documentación interna): ......... (5)
