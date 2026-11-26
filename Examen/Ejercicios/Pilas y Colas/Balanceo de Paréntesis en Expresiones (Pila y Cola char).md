# Balanceo de Paréntesis en Expresiones (Pila y Cola char)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el problema clásico de validación de sintaxis mediante el balanceo de paréntesis. Una expresión matemática está balanceada si cada paréntesis de apertura '(' tiene su correspondiente paréntesis de cierre ')', y en el orden correcto.

Ejemplo:

La expresión (A+B)-(C*D) está balanceada.

La expresión ((A+B)*C no está balanceada (sobra uno de apertura).

La expresión A+B) no está balanceada (cierre sin apertura previa).

Desarrollar un programa que evalúe si una secuencia de caracteres ingresada por el usuario tiene sus paréntesis balanceados, aplicando el siguiente procedimiento mediante programación modular:

solicitar y almacenar la expresión. Solicitar al usuario la cantidad N de caracteres a ingresar. Luego, en un ciclo, solicitar carácter por carácter (de tipo char) y cargarlos todos en una cola, la cual representará la expresión completa.

evaluar el balanceo. Una función debe desencolar la expresión carácter por carácter. Si se desencola un '(', debe apilarse en una pila auxiliar. Si se desencola un ')', se debe desapilar un elemento de la pila auxiliar. (Los caracteres de letras o símbolos matemáticos simplemente se desencolan y se ignoran).

mostrar resultado. Informar si la expresión está balanceada verificando el estado de la pila al finalizar: si la pila auxiliar queda vacía, está balanceada; de lo contrario (o si se intentó desapilar una pila vacía), es incorrecta.

Nota: Los TDAs pueden ser implementados estática o dinámicamente.

Puntaje:

Ingreso y carga de la Cola (char): ................. (5)

Lógica de evaluación con Pila auxiliar: ....... (15)

Control de estado final y muestra visual: ... (15)

Comentarios (documentación interna): ......... (5)

TDAs Pila y Cola (inclusión, modificación): . (5)