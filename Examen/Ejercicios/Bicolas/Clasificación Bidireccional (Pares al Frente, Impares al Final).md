# Clasificación Bidireccional (Pares al Frente, Impares al Final)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere un sistema de prioridades numéricas donde se recibe un flujo de números enteros. Los números pares tienen alta prioridad y deben procesarse primero, mientras que los impares tienen baja prioridad.

Desarrollar un programa que clasifique una secuencia de números utilizando una única Bicola Estática de tamaño máximo MAX = 6, aplicando el siguiente procedimiento mediante programación modular:

clasificar e insertar. Una función debe recibir una secuencia de números. Si el número ingresado es par, debe insertarse por el frente de la bicola. Si el número es impar, debe insertarse por el final de la bicola.

mostrar. Una función debe vaciar la bicola extrayendo todos los elementos por el frente, mostrándolos por pantalla para verificar que los pares quedaron agrupados antes que los impares.

probar escenarios. El programa principal debe ejecutar obligatoriamente las siguientes dos pruebas de escritorio de forma automatizada (hardcodeada o guiada):

Caso Correcto: Insertar la secuencia [3, 8, 7, 2, 5] (5 números). Mostrar el resultado exitoso.

Caso de Desborde: Intentar insertar la secuencia [1, 2, 3, 4, 5, 6, 7, 8] (8 números). El sistema debe insertar los primeros 6 con éxito y mostrar el mensaje de error de desborde estático en los 2 últimos.

Puntaje:

Implementación del TDA Bicola Estática (con validación de desborde): ... (10)

Lógica algorítmica de inserción condicional (Frente/Final): ..................... (10)

Módulo de vaciado y visualización de resultados: ...................................... (10)

Ejecución de Casos de Prueba (Correcto y Desborde): ............................... (10)

Comentarios (documentación interna): ......................................................... (5)