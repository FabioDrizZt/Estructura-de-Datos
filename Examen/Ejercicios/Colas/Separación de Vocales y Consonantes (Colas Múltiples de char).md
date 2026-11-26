# Separación de Vocales y Consonantes (Colas Múltiples de char)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere un sistema que recibe un flujo de caracteres mezclados y necesita clasificarlos en tiempo real separando las vocales de las consonantes para su posterior procesamiento, ignorando cualquier otro tipo de símbolo.

Desarrollar un programa que lea una secuencia de caracteres y los filtre en dos estructuras separadas, aplicando el siguiente procedimiento mediante programación modular:

solicitar la cantidad N de caracteres a procesar. Luego, en un ciclo, solicitar al usuario que ingrese carácter por carácter (tipo char).

clasificar y almacenar. Una función debe evaluar cada carácter ingresado. Si es una vocal (mayúscula o minúscula), debe encolarlo en una Cola de Vocales. Si es una consonante, debe encolarlo en una Cola de Consonantes. Si es un número o símbolo, simplemente se ignora.

mostrar resultados. Una función debe primero vaciar (desencolar) y mostrar todos los elementos de la Cola de Vocales y, a continuación, realizar el mismo proceso con la Cola de Consonantes.

Nota: Las colas pueden ser implementadas estática o dinámicamente.

Puntaje:

Ingreso y Control de N caracteres: ................. (5)

Lógica de evaluación y encolado selectivo: .. (15)

Desencolado secuencial y muestra: ............... (15)

Comentarios (documentación interna): ......... (5)

TDA Colas (inclusión, modificación): ............ (5)