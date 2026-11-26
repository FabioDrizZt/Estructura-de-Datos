# Cifrado César Básico usando Cola de Caracteres (char)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el Cifrado César, una técnica de encriptación simple en la que cada letra de un mensaje es reemplazada por otra letra que se encuentra un número fijo de posiciones más adelante en el alfabeto (o en la tabla ASCII para simplificar).
Ejemplo (Con un desplazamiento de +3 posiciones):

La letra 'A' se convierte en 'D'.

La letra 'B' se convierte en 'E'.

La palabra "HOLA" se convierte en "KROD".

Desarrollar un programa que cifre un mensaje ingresado por el usuario desplazando sus caracteres en la tabla ASCII, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

solicitar y almacenar el mensaje. Solicitar la cantidad N de caracteres que tendrá el mensaje. Luego, ingresar carácter por carácter (de tipo char) y cargarlos en una cola original. Solicitar también un valor entero K (el desplazamiento).

cifrar el mensaje. Una función debe desencolar la cola original carácter por carácter, sumarle algebraicamente el valor K a dicho carácter (ej: char cifrado = charOriginal + K;) y encolar el nuevo carácter resultante en una segunda cola de cifrados.

mostrar el resultado. Una función debe vaciar la segunda cola desencolando y mostrando por pantalla el mensaje final encriptado.

Nota: Las colas pueden ser implementadas estática o dinámicamente. No es necesario validar el desbordamiento de las letras 'Z' al inicio del alfabeto, se asume un desplazamiento directo en la tabla ASCII para este ejercicio.

Puntaje:

Ingreso de caracteres y variables N, K: ........ (5)

Manipulación de char ASCII y doble encolado: (15)

Desencolado y muestra del mensaje final: ... (15)

Comentarios (documentación interna): ......... (5)

TDA Cola (inclusión, modificación): ............... (5)