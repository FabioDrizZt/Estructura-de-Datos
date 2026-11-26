# Guía Exhaustiva de Preparación para Examen: Unidad 2 (Tipos de Datos Abstractos)

## Parte I: Preguntas Teóricas Conceptuales
1. Defina qué es un Tipo de Dato Abstracto (TDA) y cómo promueve los principios de modularidad y reusabilidad del código.
2. ¿Por qué es fundamental separar la especificación lógica (la "interfaz") de un TDA de su implementación física (la "estructura de datos subyacente y código de las operaciones")?
3. Explique el concepto de "Ocultamiento de la Información" (Information Hiding) y cómo se implementa a nivel de código en lenguajes como C++ (archivos de cabecera vs. archivos de implementación).
4. Dé un ejemplo detallado de un TDA donde cambiar drásticamente su implementación física interna no afectaría a ningún programa cliente que lo utilice.
5. ¿Cuál es la diferencia entre un TDA y un Tipo Elemental de Dato provisto por el lenguaje (como `int` o `float`) desde la perspectiva del programador que los utiliza?
6. En el diseño de un TDA, defina qué son las funciones constructoras, selectoras (observadoras) y modificadoras. Dé ejemplos de cada una para un `TDA Punto3D`.
7. ¿Cómo impacta el uso estricto de TDAs en la mantenibilidad de un proyecto de software a gran escala?

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** Un programa cliente (el usuario del TDA) debe conocer la estructura interna de los datos del TDA para poder instanciarlo y usarlo de manera eficiente.
2. **( )** La definición de un `struct` en C++ es por sí sola suficiente para afirmar que se ha implementado un Tipo de Dato Abstracto completo.
3. **( )** El uso de punteros opacos (opaque pointers) en el archivo `.h` es una técnica válida para ocultar por completo la definición de la estructura a los clientes.
4. **( )** Si un TDA se implementa usando memoria dinámica internamente, el cliente del TDA es responsable de llamar explícitamente a `delete` para liberar esa memoria cuando deje de usar el TDA.
5. **( )** Cualquier modificación en el archivo `.cpp` de implementación de un TDA requiere recompilar los programas clientes que dependen de ese TDA, aunque el `.h` no cambie.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Diseño de un TDA Fecha (Representación Interna Oculta)**
Diseñe la especificación (`.h`) e implementación (`.cpp`) de un `TDA Fecha`.
*Restricción estricta:* Internamente, no debe almacenar día, mes y año como tres campos separados, sino como un único número entero `diasTotales` (representando los días transcurridos desde una fecha de época, ej. 01/01/1900).
- Proporcione constructores desde día, mes y año (debe convertirlo a `diasTotales`).
- Implemente los métodos observadores `obtenerDia()`, `obtenerMes()` y `obtenerAnio()`.
- Implemente un método `sumarDias(int n)` y un método `diferenciaDias(Fecha otra)`.

**Ejercicio 2: TDA Matriz Dispersa (Sparse Matrix)**
Una matriz dispersa es aquella donde la mayoría de sus elementos son cero. Diseñe un TDA que almacene eficientemente esta estructura en memoria (sin reservar memoria para los ceros). 
Proponga primero en papel la estructura del `struct` (por ejemplo, usando un arreglo de celdas con valores distintos de cero y sus respectivas coordenadas $i,j$) y escriba la firma de las operaciones de creación, inserción de valor, y recuperación de valor.

**Ejercicio 3: TDA Racional**
Desarrolle un TDA para manejar números Racionales (fracciones del tipo $a/b$). 
El TDA debe mantener la fracción siempre simplificada de manera interna (usando el Máximo Común Divisor cada vez que se modifique el valor). Implemente operaciones para sumar, restar y multiplicar racionales, devolviendo en cada caso un nuevo TDA Racional.

## Parte IV: Análisis de Diseño
Suponga que se ha implementado un `TDA Pila` usando internamente un arreglo estático de tamaño fijo. El programa cliente ha estado utilizando este TDA durante meses. El equipo de desarrollo decide cambiar la implementación interna del TDA a una lista enlazada dinámica (para eliminar el límite de tamaño).
a) ¿Qué cambios deberán realizarse en el archivo de cabecera (`.h`)?
b) ¿Qué cambios percibirán los usuarios (programas cliente) que usaban el TDA antiguo, asumiendo un diseño ideal de abstracción?
