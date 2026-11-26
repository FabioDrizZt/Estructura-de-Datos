# Práctica de TDA - Modificaciones e Implementaciones Especiales

A continuación se presentan enunciados cortos orientados a pensar y diseñar soluciones modificando estructuras básicas o creando TDAs con particularidades específicas. Estas consignas están diseñadas para poner a prueba tu capacidad de adaptación de las estructuras clásicas vistas en la materia.

## 1. Arreglos y TDA Básico (Módulos 1 y 2)
**TDA Conjunto Acotado:**
Crea un `TDA Conjunto` utilizando un arreglo estático internamente. 
*Particularidad:* El conjunto no puede contener elementos duplicados. Modifica el método `insertar(elemento)` para que, si el elemento ya existe, lance una excepción o retorne `false`. Además, añade un método `interseccion(Conjunto otro)` que devuelva un nuevo TDA Conjunto sólo con los elementos presentes en ambos arreglos.

## 2. Listas Encadenadas (Módulo 3)
**Lista Simplemente Enlazada con Memoria de Último Acceso:**
Implementa una Lista Simplemente Enlazada (`TDA ListaMUA`).
*Particularidad:* Agrega un puntero interno adicional `nodo_cache` que guarde la dirección del último nodo accedido por el método `buscar(valor)`. Si se vuelve a llamar a buscar o insertar cerca de ese valor, debes comprobar si conviene aprovechar este puntero en lugar de empezar siempre desde la cabeza (`head`), optimizando búsquedas con fuerte localidad espacial.

**Variante Lista Circular - Ruleta:** 
Modifica una Lista Doblemente Enlazada Circular para que actúe como la ruleta de turnos de un juego o planificador. Crea el método `siguiente_turno(pasos)` que desplace el puntero `actual` hacia adelante $N$ posiciones dadas y retorne el elemento allí alojado, eliminándolo luego de la lista.

## 3. Pilas (Módulo 4)
**Pila con Mínimo en O(1):**
Crea un `TDA PilaMin` que extienda el comportamiento de una Pila dinámica clásica.
*Particularidad:* Debe contener un método `obtenerMinimo()` que retorne el valor más pequeño de la pila en tiempo constante $O(1)$, sin tener que recorrer toda la estructura. 
*(Pista: Puedes usar internamente dos pilas: una normal para los datos y otra paralela que vaya apilando los mínimos históricos parciales).*

## 4. Colas (Módulo 5)
**Cola tipo Ring-Buffer (Sobrescritura segura):**
Partiendo de la implementación de una Cola Estática Circular de tamaño máximo definido:
*Particularidad:* Modifica el comportamiento de la función `encolar(elemento)`. En una cola estática normal, si está llena, se rechaza la inserción indicando desbordamiento. En tu modificación, si la cola está llena, el nuevo elemento debe sobrescribir al elemento más antiguo (el que está en el frente), y el `frente` debe avanzar automáticamente para "olvidar" el elemento pisado. Esto es muy útil en buffers de video o audio.

## 5. Grafos (Módulo 6)
**TDA Grafo - Analizador de Influencias (Red Social):**
Implementa un Grafo Dirigido utilizando una Matriz de Adyacencia para representar usuarios (nodos) y a quién siguen (aristas dirigidas).
*Particularidad:* Escribe un método `obtenerInfluencers()` que retorne todos los nodos que cumplen la condición de tener un grado de entrada (seguidores) mayor a un umbral `X`, y un grado de salida (a cuántos siguen) igual a cero.
Además, añade un método para invertir la dirección de todas las aristas del grafo (Transponer Grafo) manipulando únicamente la matriz.

## 6. Árboles (Módulo 7)
**Árbol Binario de Búsqueda con Metadato de Subárbol:**
Crea un TDA Árbol Binario de Búsqueda (ABB). 
*Particularidad:* Modifica el `struct Nodo` para que almacene, además del valor y los punteros, un campo numérico entero: `cantidad_descendientes`. 
Debes modificar los métodos `insertar` y `eliminar` para que, en cada operación exitosa, se actualice automáticamente el campo `cantidad_descendientes` de todos los ancestros afectados. 
Gracias a esto, implementa el método `k_esimo_menor(k)` que devuelva el elemento en la posición `k` si el árbol se aplanara de menor a mayor, pero lográndolo de manera eficiente sin tener que visitar los $K$ nodos, basándote en la cantidad de descendientes izquierdos.

## 7. Archivos (Módulo 8)
**Gestor de Archivo Secuencial con Baja Lógica y Compactación:**
Desarrolla un `TDA ArchivoMaestro` que administre un archivo binario (`.dat`) de un `struct Producto { int id; char nombre[50]; float precio; bool activo; }`.
*Particularidades:* 
1. Implementar la operación de eliminación como una **baja lógica**, leyendo el registro, cambiando `activo` a `false` y volviéndolo a escribir en su posición.
2. Implementar el método `compactar()`, el cual debe crear un archivo binario temporal, transferir iterativamente de origen a destino únicamente los registros donde `activo == true`, cerrar ambos, eliminar el archivo original, y renombrar el temporal con el nombre original. De esta forma, se eliminan físicamente los registros inactivos del disco.
