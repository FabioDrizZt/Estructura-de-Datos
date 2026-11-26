# Sucesión de Fibonacci mediante Colas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la Sucesión de Fibonacci, una secuencia matemática infinita que comienza con los números 0 y 1, y donde cada número subsiguiente se calcula como la suma de los dos anteriores.El primer término es 0.El segundo término es 1.El tercer término es $0 + 1 = 1$ .El cuarto término es $1 + 1 = 2$ .Ejemplo (Los primeros 6 términos son):0, 1, 1, 2, 3, 5

Desarrollar un programa que genere y muestre los N primeros términos de la sucesión de Fibonacci, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar N (valor entero positivo mayor a 2 y hasta 40, para evitar el desbordamiento del tipo de dato).
- generar los términos de la sucesión. Una función debe calcular los N términos y cargarlos secuencialmente en una cola de tipo int.
- mostrar la sucesión. Una función debe vaciar la cola, desencolando los elementos uno a uno y mostrándolos por pantalla separados por comas.

**Nota:** La cola puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Lógica matemática y encolado: .................... (15)
- Desencolado y muestra de la serie: ............. (15)
- Comentarios (documentación interna): ......... (5)
- TDA Cola (inclusión, modificación): ............... (5)