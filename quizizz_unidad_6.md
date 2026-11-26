# Cuestionario para Quizizz - Unidad 6: Archivos

Este archivo contiene preguntas de opción múltiple basadas en los apuntes de la Unidad 6 de la materia Estructura de Datos. Está formateado para que puedas copiar y pegar fácilmente las preguntas y sus opciones en Quizizz (o plataformas similares). La opción correcta está marcada con **[x]**. 

*(Nota: Como lo pediste, la opción correcta NUNCA es la más larga, y se ajustaron las longitudes de las opciones para que la respuesta correcta sea de tamaño intermedio y no sea obvia).*

---

## Pregunta 1
**¿Cómo se define un archivo o fichero en el contexto informático?**
- [ ] Es una pequeña estructura de datos diseñada exclusivamente para almacenar arreglos y matrices en memoria RAM durante unos breves instantes.
- [x] Es una cadena de bytes consecutivos que termina siempre con un carácter especial denominado EOF (End Of File).
- [ ] Se trata de una variable de tipo entero que guarda las direcciones de memoria principal para que los programas puedan ejecutarse con normalidad en el procesador principal del sistema operativo moderno.
- [ ] Es simplemente un puntero a una función.

## Pregunta 2
**Según su contenido, ¿cuáles son los dos tipos principales de archivos?**
- [ ] De Entrada y de Salida únicamente.
- [ ] Archivos Maestros y Archivos de Maniobras Temporales.
- [x] Los Archivos de texto y los Archivos Binarios.
- [ ] Son los archivos de indexación secundaria y aquellos de estructura secuencial que requieren un procesamiento extremadamente complejo y detallado para funcionar en las computadoras.

## Pregunta 3
**¿Qué función cumplen los "Archivos Maestros" en un sistema?**
- [ ] Son archivos efímeros utilizados momentáneamente para guardar operaciones inconclusas.
- [x] Son aquellos archivos encargados de almacenar datos de tipo permanente o histórico.
- [ ] Contienen únicamente las modificaciones que se van a realizar sobre otros archivos en el futuro y se eliminan inmediatamente tras finalizar.
- [ ] Almacenan rutinas.

## Pregunta 4
**En una organización de archivos de tipo Secuencial, ¿cómo se accede a la información?**
- [ ] De forma completamente aleatoria a través de algoritmos de dispersión en memoria.
- [ ] Usando una tabla de índices separada.
- [x] Para acceder a un registro N, es obligatorio pasar previamente por todos los N-1 registros anteriores.
- [ ] Se accede de manera directa y ultrarrápida utilizando las direcciones físicas exactas del sector y pista del disco duro donde residen magnéticamente los datos almacenados por el usuario final.

## Pregunta 5
**¿Cuál es un requisito fundamental para utilizar la Organización Directa de archivos?**
- [ ] Que el archivo resida en una cinta magnética antigua de lectura secuencial obligatoria.
- [x] Los registros deben contener un campo clave único y estar en un soporte direccionable.
- [ ] Que el tamaño total del archivo no supere bajo ninguna circunstancia el espacio disponible en la memoria caché del microprocesador para evitar desbordamientos del sistema.
- [ ] No usar claves.

## Pregunta 6
**¿Para qué se utilizan las Funciones Hash en la organización directa de archivos?**
- [ ] Sirven para ordenar los registros alfabéticamente dentro del archivo maestro.
- [ ] Para encriptar la información del archivo con el fin de evitar su robo.
- [x] Transforman el valor de la clave de un registro en una dirección absoluta de almacenamiento.
- [ ] Se encargan única y exclusivamente de realizar copias de seguridad incrementales de manera completamente automática para prevenir la pérdida irremediable de los datos más críticos del sistema.

## Pregunta 7
**En el método de función hash por "Aritmética Modular", ¿qué característica debe tener el divisor (m)?**
- [ ] Debe ser siempre igual al primer número par que encontremos.
- [x] Se suele elegir un número primo, o con pocos divisores, para minimizar colisiones.
- [ ] Debe ser obligatoriamente un número negativo para que la dirección resultante sea válida.
- [ ] Tiene que ser un valor infinitamente grande que sobrepase con total amplitud la cantidad máxima de registros que el disco rígido de la computadora podría llegar a almacenar en toda su vida útil.

## Pregunta 8
**¿Qué sucede cuando se produce una "colisión" en un sistema de direccionamiento hash?**
- [ ] El sistema operativo se bloquea y el archivo se borra.
- [ ] Se duplica automáticamente la capacidad total del disco duro del servidor.
- [x] Dos valores de claves distintas dan como resultado la misma dirección de memoria física.
- [ ] El programa aborta su ejecución mostrando una pantalla azul de la muerte y requiere que el administrador formatee inmediatamente el equipo para solucionar el inconveniente técnico generado por el fallo.

## Pregunta 9
**En lenguaje C++, ¿qué retorna la función `fopen` si un archivo NO se puede abrir?**
- [ ] Devuelve un número entero negativo, generalmente -1.
- [ ] Retorna un código de error del sistema operativo.
- [x] Devuelve el valor de 0 (cero), el cual está definido como NULL en la librería stdio.h.
- [ ] Retorna una cadena de texto inusualmente extensa que detalla de manera minuciosa todos los motivos posibles por los cuales el disco duro ha rechazado la apertura del fichero solicitado por la aplicación.

## Pregunta 10
**¿Cuál es la función en C++ encargada de situar el puntero de lectura/escritura en una posición específica del archivo?**
- [ ] La función `ftell()`.
- [x] Se trata de la función `fseek()`, que permite mover el puntero desde una referencia.
- [ ] El macro `feof()`, que evalúa constantemente el estado.
- [ ] Es la instrucción reservada `rewind()` la cual, además de rebobinar, recalcula dinámicamente las direcciones absolutas de todos los sectores magnéticos del disco rígido para encontrar la clave de forma instantánea.

## Pregunta 11
**¿Qué diferencias fundamentales presenta el manejo de Archivos en almacenamiento secundario frente a la Memoria Principal (RAM)?**
- [ ] La memoria RAM puede guardar cantidades masivas, pero es lenta.
- [x] La RAM tiene espacio limitado y los datos son efímeros, mientras que los archivos almacenan permanentemente grandes volúmenes.
- [ ] La memoria RAM guarda los datos de forma permanente y segura en el disco rígido, en tanto que los archivos únicamente se usan de manera volátil y se borran.
- [ ] No existe absolutamente ninguna diferencia técnica; ambas arquitecturas gestionan exactamente los mismos tipos de estructuras de datos primitivas, con los mismos tiempos de lectura idénticos para el microprocesador.

## Pregunta 12
**Al utilizar la función `fopen` en C++, ¿qué modo de apertura se debe usar para agregar (append) registros al final de un archivo existente?**
- [ ] El modo "w" (write).
- [x] El modo "a" (append) o "ab" para archivos binarios, el cual preserva los datos anteriores.
- [ ] El modo "r+" (read plus), que permite tanto lectura como escritura pero requiere posicionar el cursor manualmente.
- [ ] Es estrictamente necesario utilizar siempre el modo universal "rw-append-all", ya que los otros modos estándar provocan la eliminación inmediata y sin previo aviso de cualquier registro almacenado anteriormente en el disco duro.

## Pregunta 13
**En lenguaje C++, ¿para qué se utiliza la función `fwrite()` y cuántos argumentos requiere?**
- [ ] Para borrar un archivo del sistema de forma permanente, requiriendo 2 argumentos en total.
- [x] Para grabar un bloque de datos o estructura (struct) en un archivo, necesitando 4 argumentos para operar.
- [ ] Para leer línea por línea el contenido de cualquier archivo de texto, y solamente recibe 1 argumento básico.
- [ ] Sirve única y exclusivamente para crear de manera totalmente automatizada múltiples directorios y carpetas anidadas dentro de la estructura de archivos del sistema, y necesita 5 argumentos.

## Pregunta 14
**¿Cuál es la diferencia principal entre los Archivos de Texto y los Archivos Binarios?**
- [ ] Los de texto ocupan menos espacio en disco.
- [ ] Los binarios son siempre legibles por cualquier editor.
- [x] Los de texto son legibles por el usuario y portables, mientras que los binarios son más eficientes en espacio pero no son portables.
- [ ] No existe ninguna diferencia comprobable entre ellos porque ambos almacenan la información utilizando exactamente los mismos caracteres ASCII estandarizados para ser procesados sin errores por el hardware.

## Pregunta 15
**¿Cuáles son los objetivos principales del uso de archivos en la informática?**
- [ ] Aumentar la velocidad de procesamiento de la CPU.
- [ ] Optimizar el uso de la memoria caché.
- [x] Almacenar permanentemente grandes datos, independientemente de los programas, en soportes externos.
- [ ] Almacenar de forma efímera pequeños conjuntos de variables de estado para que los programas logren compilarse sin errores de sintaxis en el microprocesador del sistema de manera concurrente.

## Pregunta 16
**Según la teoría, ¿cuáles de las siguientes extensiones corresponden a ejemplos clásicos de Archivos de Texto?**
- [ ] Las extensiones de aplicaciones ejecutables.
- [ ] Únicamente las extensiones .txt y .log de Windows.
- [x] Extensiones como .txt, .doc, .docx, .rtf, .wps, .odt y .html, que conforman caracteres legibles.
- [ ] Absolutamente todas las extensiones que contienen gráficos vectoriales pesados, imágenes en ultra alta resolución y bases de datos estructuradas de forma binaria que no pueden ser modificadas por el usuario final bajo ningún concepto.

## Pregunta 17
**De acuerdo con la clasificación "según la Manera de Accesar", ¿cuál de las siguientes opciones NO es una categoría válida?**
- [ ] Archivos de Entrada (lectura).
- [ ] Archivos de Salida (escritura).
- [x] Archivos de Ejecución y Compilación Automática.
- [ ] Archivos de Entrada/Salida, los cuales pueden ser leídos y escritos durante la ejecución normal y constante de cualquier programa informático que el usuario decida abrir desde la memoria de la computadora o disco rígido.

## Pregunta 18
**Según la teoría sobre archivos, existen tres tipos básicos de actualización. ¿Cuál de las siguientes opciones NO es una operación de actualización?**
- [ ] Inserción de un nuevo registro.
- [ ] Modificación de un registro.
- [x] Indexación y Reorganización Física de Registros.
- [ ] Duplicación algorítmica profunda de todos los metadatos para adaptar el archivo a un formato completamente diferente y así optimizar el espacio en el disco duro.

## Pregunta 19
**En el proceso de actualización de Archivos Secuenciales, ¿cuál de los siguientes NO representa un error lógico de manipulación?**
- [ ] Alta Existente (insertar un registro ya creado).
- [ ] Baja Inexistente (borrar un registro no creado).
- [x] Modificación Existente (actualizar un registro válido).
- [ ] Modificación Inexistente (tratar de alterar los datos de un registro que todavía no se encuentra físicamente guardado en el archivo maestro del sistema).

## Pregunta 20
**¿Cuál es la principal diferencia entre un Archivo de Organización Secuencial y uno de Organización Directa?**
- [ ] El archivo secuencial se almacena en caché y el directo se almacena en un servidor.
- [ ] En el archivo directo los datos se leen de uno en uno, y en el secuencial aleatoriamente.
- [x] En el secuencial se debe pasar por los registros anteriores, y en el directo se accede aleatoriamente sin leer los previos.
- [ ] El archivo secuencial está diseñado exclusivamente para leer cadenas de texto sin formato, mientras que el directo se enfoca por completo en la lectura asíncrona de archivos multimedia pesados y ejecutables del sistema.

## Pregunta 21
**En lenguaje C++, ¿por qué es importante utilizar la función `fclose()` y qué argumento requiere?**
- [ ] Para iniciar la lectura, requiere la ruta física.
- [ ] No es obligatoria, C++ siempre cierra los archivos.
- [x] Es necesaria para cerrar el archivo antes de dejar de usarlo, requiriendo indicarle el alias.
- [ ] Sirve exclusivamente para detener abruptamente todos los procesos de lectura del sistema operativo y exige enviar como parámetro un arreglo tridimensional gigantesco con todas las direcciones físicas de memoria compartida.
