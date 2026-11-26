# Conversión de Binario a Decimal utilizando Pilas

Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el método posicional para convertir un número del sistema binario al sistema decimal:Cada dígito binario (bit) se multiplica por una potencia de 2, comenzando desde $2^0$ para el dígito más a la derecha.El siguiente dígito a la izquierda se multiplica por $2^1$ , el siguiente por $2^2$ , y así sucesivamente.El número decimal equivalente es la suma de todos estos productos.Ejemplo (Convertir el binario 1101 a decimal):Leído de derecha a izquierda: $1 \times 2^0 = 1$ $0 \times 2^1 = 0$ $1 \times 2^2 = 4$ $1 \times 2^3 = 8$ Suma total: $1 + 0 + 4 + 8 = 13$ 

Desarrollar un programa que convierta un número binario a decimal, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar la cantidad de bits N del número binario. Luego, en un ciclo, solicitar al usuario que ingrese cada bit (0 o 1) de izquierda a derecha y apilarlos en una pila de tipo int.
- calcular el valor decimal. Una función debe desapilar los elementos uno a uno (lo que naturalmente extraerá primero el bit más a la derecha). En cada extracción, se debe multiplicar el bit por la potencia de 2 correspondiente y acumular el resultado.
- mostrar el número decimal final resultante de la sumatoria.

**Nota:** La pila puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y carga en Pila (validando 0 o 1): ......... (5)
- Desapilado y sumatoria de potencias: ........... (15)
- Modularización correcta del cálculo: ............. (15)
- Comentarios (documentación interna): ......... (5)
- TDA Pila (inclusión, modificación): ............... (5)