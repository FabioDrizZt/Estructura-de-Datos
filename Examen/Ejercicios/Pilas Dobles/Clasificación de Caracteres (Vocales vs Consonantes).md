# Clasificación de Caracteres (Vocales vs Consonantes)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere un analizador de texto básico que recibe palabras carácter por carácter y necesita separar temporalmente las vocales de las consonantes utilizando una única estructura de memoria compartida para optimizar recursos.

Desarrollar un programa que clasifique las letras de una palabra utilizando una Pila Doble Estática de tamaño máximo MAX = 8 (tipo char), aplicando el siguiente procedimiento mediante programación modular:

analizar y apilar. Una función debe recibir una cadena o secuencia de caracteres. Si la letra es una vocal, se apila en la Pila 1 (frente del arreglo). Si es consonante, se apila en la Pila 2 (final del arreglo).

mostrar. Una función debe vaciar la estructura, mostrando primero las vocales desapiladas y luego las consonantes desapiladas, indicando de qué pila provienen.

probar escenarios. El programa principal debe invocar los submódulos para demostrar el funcionamiento de la Pila Doble en dos casos de escritorio:

Caso Correcto: Procesar la palabra "TECLADO" (7 letras). No hay colisión, el almacenamiento es exitoso.

Caso de Desborde: Reiniciar la estructura e intentar procesar la palabra "COMPUTADORA" (11 letras). Dado que el límite es 8, el sistema insertará las primeras letras correctamente pero debe detectar el choque de topes (tope1 + 1 == tope2) antes de terminar, mostrando un mensaje de advertencia controlado.

Puntaje:

Implementación de Pila Doble Estática (con validación de choque): .... (10)

Manipulación de char y apilado en extremos opuestos: ......................... (10)

Modularización y vaciado de la estructura compartida: .......................... (10)

Ejecución de Casos de Prueba (Correcto y Desborde): ............................... (10)

Comentarios (documentación interna): ......................................................... (5)