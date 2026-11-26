# Sucesión de Pell mediante Listas Simples
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la Sucesión de Pell, una secuencia matemática infinita de números enteros que comienza con 0 y 1. Cada término subsiguiente se calcula sumando dos veces el término anterior más el término anterior a ese.La fórmula es: $P_n = 2 \times P_{n-1} + P_{n-2}$ El primer término ( $P_0$ ) es 0.El segundo término ( $P_1$ ) es 1.El tercer término ( $P_2$ ) es $2 \times 1 + 0 = 2$ .El cuarto término ( $P_3$ ) es $2 \times 2 + 1 = 5$ .Ejemplo (Los primeros 6 términos son):0, 1, 2, 5, 12, 29

Desarrollar un programa que genere y muestre los N primeros términos de la Sucesión de Pell, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar N (valor entero positivo hasta 20).
- generar y almacenar. Una función debe calcular los N términos de la sucesión matemática y agregarlos secuencialmente al final de una lista de tipo int.mostrar. Una función debe recorrer la lista desde el primer nodo hasta el último, mostrando por pantalla los números separados por guiones.

**Nota:** La lista puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Lógica matemática e inserción en Lista: ...... (15)
- Recorrido de la lista y muestra visual: ......... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Lista (inclusión, modificación): ............. (5)