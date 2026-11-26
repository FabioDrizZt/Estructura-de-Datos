# Verificación de Números Amigos utilizando Colas
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la propiedad matemática de los "Números Amigos": dos números enteros positivos A y B son amigos si la suma de los divisores propios de A (excluyendo a A mismo) es exactamente igual a B, y viceversa.

Ejemplo (220 y 284 son números amigos):

Divisores propios de 220: 1, 2, 4, 5, 10, 11, 20, 22, 44, 55, 110. (Suma total = 284)

Divisores propios de 284: 1, 2, 4, 71, 142. (Suma total = 220)

Desarrollar un programa que determine si un par de números ingresados son amigos, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

solicitar dos números enteros positivos, A y B.

obtener y almacenar los divisores propios. Una función debe calcular los divisores propios de A y cargarlos en una cola (ColaA), y realizar el mismo procedimiento para B en otra cola independiente (ColaB).

verificar y mostrar el resultado. Una función debe desencolar y acumular los elementos de ColaA, desencolar y acumular los elementos de ColaB, comparar ambas sumas cruzadas con los números originales A y B, e informar por pantalla si son amigos o no.

Nota: Las colas pueden ser implementadas estática o dinámicamente.

Puntaje:

Ingreso y Control de variables A y B: ........... (5)

Cálculo de divisores y encolado múltiple: ... (15)

Vaciado de TDAs, suma y verificación: ........ (15)

Comentarios (documentación interna): ......... (5)

TDA Cola (inclusión, modificación): ............... (5)