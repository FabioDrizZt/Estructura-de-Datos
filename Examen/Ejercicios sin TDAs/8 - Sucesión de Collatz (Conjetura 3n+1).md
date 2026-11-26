# Sucesión de Collatz (Conjetura 3n+1)

**(Puntos: 45%)**

Considere la Conjetura de Collatz, un famoso problema matemático que define una secuencia a partir de cualquier número entero positivo $N$, aplicando las siguientes reglas de forma repetida hasta que $N$ sea 1:
- Si $N$ es par, se divide entre 2 ($N / 2$).
- Si $N$ es impar, se multiplica por 3 y se le suma 1 ($3N + 1$).

**Ejemplo (Sucesión para N = 6):**

- 6 es par $\rightarrow 3$
- 3 es impar $\rightarrow 10$
- 10 es par $\rightarrow 5$
- 5 es impar $\rightarrow 16$
- 16 es par $\rightarrow 8 \rightarrow 4 \rightarrow 2 \rightarrow 1$.
- (La secuencia es: 6, 3, 10, 5, 16, 8, 4, 2, 1).

Desarrollar un programa que genere y muestre la secuencia de Collatz para un número dado, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo).
- generar y mostrar la secuencia. Una función debe aplicar las reglas de la conjetura iterativamente dentro de un bucle hasta que se alcance el 1. Cada número generado en el proceso (incluyendo el inicial y el 1 final) debe mostrarse por pantalla separado por flechas (Ej: 6 -> 3 -> 10 -> ... -> 1).

### Puntaje:
- Ingreso y Control de N inicial: ......................... (5)
- Lógica matemática condicional (par/impar): . (20)
- Bucle de control y formato visual de salida: . (15)
- Comentarios (documentación interna): ......... (5)
