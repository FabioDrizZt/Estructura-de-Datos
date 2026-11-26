# Sucesión de Collatz (Conjetura 3n+1) mediante Colas
 

Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la Conjetura de Collatz, un famoso problema matemático que define una secuencia a partir de cualquier número entero positivo $N$ , aplicando las siguientes reglas de forma repetida hasta que $N$ sea 1:Si $N$ es par, se divide entre 2 ( $N / 2$ ).Si $N$ es impar, se multiplica por 3 y se le suma 1 ( $3N + 1$ ).Ejemplo (Sucesión para N = 6):6 es par $\rightarrow 3$ 3 es impar $\rightarrow 10$ 10 es par $\rightarrow 5$ 5 es impar $\rightarrow 16$ 16 es par $\rightarrow 8 \rightarrow 4 \rightarrow 2 \rightarrow 1$ . (La secuencia es: 6, 3, 10, 5, 16, 8, 4, 2, 1).

Desarrollar un programa que genere y muestre la secuencia de Collatz para un número dado, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo).
- generar la secuencia. Una función debe aplicar las reglas de la conjetura iterativamente hasta llegar a 1. Cada número generado en el proceso (incluyendo el inicial y el 1 final) debe ser encolado secuencialmente en una cola de tipo int.
- mostrar la trayectoria. Una función debe desencolar los elementos uno a uno y mostrarlos separados por flechas (Ej: 6 -> 3 -> 10 -> ... -> 1) para visualizar el camino recorrido.

**Nota:** La cola puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N inicial: ......................... (5)
- Lógica matemática de Collatz y encolado: .... (15)
- Desencolado y formato visual del camino: ... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Cola (inclusión, modificación): ............... (5)