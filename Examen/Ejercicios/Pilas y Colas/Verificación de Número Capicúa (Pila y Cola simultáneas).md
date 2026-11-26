# Verificación de Número Capicúa (Pila y Cola simultáneas)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la definición de un número capicúa (o palíndromo): es aquel número que se lee exactamente igual de izquierda a derecha que de derecha a izquierda.
Ejemplo:

121 es capicúa.

4554 es capicúa.

1032 no es capicúa (al revés es 2301).

Desarrollar un programa que evalúe si un número ingresado es capicúa o no, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

solicitar un número entero positivo N.

descomponer el número N en sus dígitos individuales (usando divisiones sucesivas y módulo 10). A medida que se extrae cada dígito, cargarlo simultáneamente en una pila y en una cola (ambas de tipo int).

verificar y mostrar si el número es capicúa. Para ello, una función debe extraer (desapilar y desencolar) los elementos uno a uno y compararlos. Si todos los elementos extraídos de ambas estructuras coinciden en cada paso, el número es capicúa.

Nota: Las estructuras pueden ser implementadas estática o dinámicamente.

Puntaje:

Ingreso y Control de N: .................................. (5)

Descomposición y carga simultánea: ........... (15)

Vaciado de TDAs y lógica de verificación: ... (15)

Comentarios (documentación interna): ......... (5)

TDA Pila y Cola (inclusión, modificación): .... (5)