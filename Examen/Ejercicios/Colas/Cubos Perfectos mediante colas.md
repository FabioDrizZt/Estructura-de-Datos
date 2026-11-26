# 

Resolver el siguiente problema programando en C++

**(Puntos: 45%)

**

Considere la siguiente propiedad descubierta por Nicómaco de Gerasa:
- Sumando el primer impar, se obtiene el primer cubo.
- Sumando los dos siguientes impares, se obtiene el segundo cubo.
- Sumando los tres siguientes, se obtiene el tercer cubo, etc.

**

**Ejemplo:**

**
- $1^3 = 1 = 1$ 
- $2^3 = 3 + 5 = 8$ 
- $3^3 = 7 + 9 + 11 = 27$ 
- $4^3 = 13 + 15 + 17 + 19 = 64$ 

Desarrollar un programa que muestre los `N` primeros cubos en orden ascendente (en el ejemplo dado `N= 4`, los 4 primeros cubos son: 1, 8, 27 y 64), aplicando el siguiente procedimiento:
1. Solicitar `N` (valor entero positivo hasta 100).
2. Generar los números impares necesarios y cargarlos en una cola. 
 - **

**Nota:** ** Total de impares = $(N \times (N+1))/2$ . (En el ejemplo -según la fórmula- los impares necesarios son $10 = (4 \times (4+1))/2$ , los cuales serán 1, 3, 5, 7, 9, 11, 13, 15, 17 y 19).
3. Generar y mostrar los cubos tomando de la cola los valores impares y sumándolos según corresponda.
 - **

**Nota:** ** La cola puede ser implementada estática o dinámicamente.

### 

### Puntaje:

- Ingreso y Control de N: .................................. (5)
- Generación de impares: .................................. (15)
- Generación y muestra de cubos: ................. (15)
- Comentarios (documentación interna): .... (5)
- TDA's (inclusión, modificación): ............... (5)