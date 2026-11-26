# Cuadrados Perfectos mediante Listas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la siguiente propiedad matemática relacionada con la suma de números impares:Sumando el primer impar, se obtiene el cuadrado de 1;Sumando los dos primeros impares, se obtiene el cuadrado de 2;Sumando los tres primeros impares, se obtiene el cuadrado de 3, etc.

**Ejemplo:**

 - $1^2 = 1$ 
 - $2^2 = 1 + 3 = 4$ 
 - $3^2 = 1 + 3 + 5 = 9$ 
 - $4^2 = 1 + 3 + 5 + 7 = 16$ 

Desarrollar un programa que muestre los N primeros cuadrados perfectos en orden ascendente (en el ejemplo dado N=4, los 4 primeros cuadrados son: 1, 4, 9 y 16), aplicando el siguiente procedimiento mediante programación modular (una función/procedimiento por paso):solicitar N (valor entero positivo hasta 100).
- generar los $N$ primeros números impares y almacenarlos secuencialmente en una lista.
- calcular y mostrar los cuadrados iterando sobre la lista. Para calcular el $K$ -ésimo cuadrado, la función debe sumar los primeros $K$ elementos de la lista.

**Nota:** La lista puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Generación de impares (modularizado): .......... (15)
- Cálculo y muestra de cuadrados: .................. (15)
- Comentarios (documentación interna): ......... (5)
- TDA Lista (inclusión, modificación): ............. (5)