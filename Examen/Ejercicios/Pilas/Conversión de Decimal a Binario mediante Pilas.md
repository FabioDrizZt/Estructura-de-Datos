# Conversión de Decimal a Binario mediante Pilas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el método de divisiones sucesivas para convertir un número del sistema decimal al sistema binario:

Se divide el número entre 2 y se anota el resto (0 o 1).

El cociente obtenido se vuelve a dividir entre 2, anotando nuevamente el resto.

El proceso se repite hasta que el cociente sea 0. El número binario se forma leyendo los restos obtenidos en orden inverso (desde el último hasta el primero).

Ejemplo (Convertir 13 a binario):

13 / 2 = 6 (Resto: 1)

6 / 2 = 3 (Resto: 0)

3 / 2 = 1 (Resto: 1)

1 / 2 = 0 (Resto: 1)

Lectura en orden inverso de los restos: 1101

Desarrollar un programa que convierta un número decimal a binario, aplicando el siguiente procedimiento mediante programación modular (una función/procedimiento por paso):

solicitar N (valor entero positivo en base 10).

calcular los restos mediante divisiones sucesivas. La función debe realizar las divisiones por 2 y apilar cada resto obtenido en una pila de tipo int.

generar y mostrar el número binario. La función debe desapilar los elementos de la estructura uno a uno y mostrarlos en pantalla (al desapilar, naturalmente se obtendrán en el orden inverso correcto para formar el número binario).

Nota: La pila puede ser implementada estática o dinámicamente.

Puntaje:

Ingreso y Control de N: .................................. (5)

Divisiones sucesivas y apilado: ................... (15)

Desapilado y muestra del resultado: .......... (15)

Comentarios (documentación interna): ......... (5)

TDA Pila (inclusión, modificación): ............... (5)