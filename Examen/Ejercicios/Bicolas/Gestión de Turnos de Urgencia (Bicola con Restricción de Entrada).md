# Gestión de Turnos de Urgencia (Bicola con Restricción de Entrada)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere un sistema de turnos de un hospital donde los pacientes normalmente ingresan a la cola de espera por recepción (el final de la bicola), y pueden ser atendidos por dos consultorios: el **Consultorio A** atiende al paciente que lleva más tiempo esperando (extrae por el frente), y el **Consultorio B** atiende al paciente que llegó más recientemente (extrae por el final). La inserción por el frente de la bicola está **restringida**: solo un supervisor médico puede agregar un paciente de máxima urgencia al frente de la cola, autenticándose previamente con una contraseña. Este comportamiento corresponde a una **Bicola con Restricción de Entrada** (Input-Restricted Deque), donde la inserción por un extremo requiere autorización.

Desarrollar un programa que simule este sistema de turnos utilizando una Bicola Estática de tamaño máximo MAX = 5, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

registrar paciente (entrada regular). Una función debe recibir un ID de paciente (número entero) e insertarlo por el final de la bicola. No requiere contraseña.

registrar paciente urgente (entrada restringida). Una función debe solicitar una contraseña antes de insertar un paciente por el frente de la bicola. La contraseña válida del supervisor es "URGENTE2025". Si la contraseña es correcta, se inserta el paciente al frente. Si la contraseña es incorrecta, se rechaza la operación informando "Acceso denegado: contraseña de supervisor inválida".

atender pacientes. Dos funciones separadas deben permitir:

- Atender por Consultorio A: Extrae el paciente por el frente de la bicola (el que más tiempo esperó o el de mayor urgencia).

- Atender por Consultorio B: Extrae el paciente por el final de la bicola (el que llegó más recientemente).

mostrar sala de espera. Una función debe imprimir los IDs de los pacientes actualmente en la bicola, desde el frente hasta el final.

probar escenarios. El programa principal debe ejecutar obligatoriamente las siguientes pruebas de escritorio de forma automatizada:

Caso Correcto: Registrar los pacientes regulares [101, 102, 103]. Luego, registrar al paciente urgente 999 proporcionando la contraseña correcta "URGENTE2025" (se inserta al frente). Mostrar la sala de espera (debe ser: 999, 101, 102, 103). Atender por Consultorio A (sale el 999). Atender por Consultorio B (sale el 103). Mostrar el estado final (101, 102).

Caso de Restricción y Desborde: Partiendo de una bicola vacía, registrar [201, 202, 203, 204, 205] (5 pacientes, bicola llena). Intentar registrar al paciente regular 206: debe mostrar error de desborde. Luego, vaciar un lugar atendiendo por Consultorio A (sale el 201). Intentar insertar al paciente urgente 300 con la contraseña incorrecta "CLAVE123": debe mostrar "Acceso denegado". Reintentarlo con la contraseña correcta "URGENTE2025": debe insertarse exitosamente al frente. Mostrar el estado final (300, 202, 203, 204, 205).

Puntaje:

Implementación del TDA Bicola Estática con restricción de entrada: ............ (10)

Lógica de inserción restringida con validación de contraseña: ....................... (10)

Modularización y visualización del estado de la bicola: ................................. (10)

Ejecución de Casos de Prueba (Correcto, Restricción y Desborde): ............... (10)

Comentarios (documentación interna): ......................................................... (5)
