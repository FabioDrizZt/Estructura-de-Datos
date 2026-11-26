# Complemento Inverso de ADN (Lista y Pila de char)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la estructura del ADN, la cual está formada por secuencias de cuatro bases nitrogenadas: Adenina (A), Timina (T), Citosina (C) y Guanina (G). Las cadenas de ADN son antiparalelas y complementarias. El complemento de 'A' es 'T' (y viceversa), y el de 'C' es 'G' (y viceversa). El "complemento inverso" implica primero cambiar cada letra por su complemento, y luego invertir el orden de toda la secuencia.

Ejemplo (Secuencia original: A-T-G-C):

Complementos individuales: T-A-C-G

Inversión final (Lectura de derecha a izquierda del complemento): G-C-A-T

Desarrollar un programa que calcule el complemento inverso de una secuencia genética ingresada, aplicando el siguiente procedimiento mediante programación modular:

solicitar y almacenar. Solicitar la cantidad N de bases nitrogenadas. Luego, en un ciclo, pedir carácter por carácter ('A', 'T', 'C', 'G') y almacenarlos en una lista original.

procesar. Una función debe recorrer la lista original. Por cada nodo visitado, determinar su base complementaria y apilar dicho complemento en una pila auxiliar (tipo char). Al usar la pila, la secuencia naturalmente quedará invertida para su lectura.

mostrar. Una función debe desapilar la secuencia completa, mostrando por pantalla la hebra de complemento inverso resultante.

Nota: Los TDAs pueden ser implementados estática o dinámicamente. Se asume que el usuario ingresará los caracteres en mayúscula correctamente.

Puntaje:

Ingreso de caracteres e inserción en Lista: .. (5)

Recorrido, lógica condicional y apilado: ...... (15)

Desapilado y muestra de secuencia final: .... (15)

Comentarios (documentación interna): ......... (5)

TDAs Lista y Pila (inclusión, modificación): .. (5)