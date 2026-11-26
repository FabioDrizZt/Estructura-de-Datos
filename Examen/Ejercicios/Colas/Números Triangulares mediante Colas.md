# Números Triangulares mediante Colas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la propiedad de los "Números Triangulares", los cuales cuentan objetos que pueden formar un triángulo equilátero. El $N$ -ésimo número triangular se obtiene sumando los primeros $N$ números naturales.

**Ejemplo:**

El primer número triangular es $1$ .El segundo número triangular es $1 + 2 = 3$ .El tercer número triangular es $1 + 2 + 3 = 6$ .El cuarto número triangular es $1 + 2 + 3 + 4 = 10$ .

Desarrollar un programa que muestre los N primeros números triangulares en orden ascendente, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar N (valor entero positivo hasta 50).
- generar los números naturales desde 1 hasta N y cargarlos en una cola de tipo int.
- generar y mostrar los números triangulares. Una función debe desencolar los números naturales uno a uno, sumarlos a un acumulador que mantenga el estado (la suma parcial) y mostrar en cada iteración el número triangular resultante.

**Nota:** La cola puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Generación de naturales y encolado: ........... (15)
- Desencolado y cálculo con acumulador: ....... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Cola (inclusión, modificación): ............... (5)