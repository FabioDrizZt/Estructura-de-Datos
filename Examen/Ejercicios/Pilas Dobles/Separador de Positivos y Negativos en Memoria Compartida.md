# Separador de Positivos y Negativos en Memoria Compartida
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere un sistema de sensores que emite ráfagas de lecturas numéricas. Se requiere almacenar temporalmente estas lecturas en un espacio de memoria muy restringido. Los valores positivos deben procesarse por un canal y los negativos por otro, maximizando el uso del espacio disponible sin importar cuántos lleguen de cada tipo, siempre que el total no exceda la memoria física.

Desarrollar un programa que clasifique estos números utilizando una Pila Doble Estática de tamaño máximo MAX = 6, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

insertar y clasificar. Una función debe recibir una secuencia de números enteros. Si el número es positivo, debe apilarse en la Pila 1 (creciendo desde el índice 0 hacia arriba). Si es negativo, debe apilarse en la Pila 2 (creciendo desde el índice MAX-1 hacia abajo). Los ceros se ignoran.

mostrar estado. Una función debe desapilar y mostrar por pantalla todos los elementos de la Pila 1, seguidos de todos los elementos de la Pila 2.

probar escenarios. El programa principal debe ejecutar y mostrar claramente en pantalla dos escenarios de prueba automatizados:

Caso Correcto: Procesar la secuencia [15, -4, 22, -8, 7] (Total: 5 números). El sistema debe almacenarlos correctamente sin desborde.

Caso de Desborde: Reiniciar la estructura e intentar procesar la secuencia [10, 20, 30, -1, -2, -3, 40] (Total: 7 números). El programa debe capturar el error de desborde (colisión en el centro del arreglo) al intentar insertar el último número, informar el error por pantalla y abortar la inserción de forma segura.

Puntaje:

Implementación de Pila Doble Estática (con lógica de colisión): ...... (10)

Lógica algorítmica de inserción condicional (Pila 1 / Pila 2): ............... (10)

Módulo de vaciado y visualización independiente de ambas pilas: .... (10)

Ejecución de Casos de Prueba (Correcto y Desborde): ............................... (10)

Comentarios (documentación interna): ......................................................... (5)