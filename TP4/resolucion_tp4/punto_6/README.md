# Punto 6 - Editor con Deshacer/Rehacer

## Enunciado original

6. Implementar un editor de texto que soporte las operaciones deshacer y rehacer usando dos pilas, probar con al menos 10 operaciones con múltiples DESHACER y REHACER. Las operaciones son:

a) ESCRIBIR(texto): agrega texto al documento actual.  
b) BORRAR(n): elimina los últimos n caracteres del documento.  
c) DESHACER(): revierte la última operación (agregar a pila Redo).  
d) REHACER(): vuelve a aplicar la última operación deshecha (agregar a la pila Undo).  
e) MOSTRAR(): imprime el estado actual del documento.

Restricciones de implementación:  
- Cada operación (ESCRIBIR o BORRAR) debe almacenarse en la pila Undo como un registro que permita revertirla exactamente.  
- Al ejecutar una nueva operación ESCRIBIR o BORRAR, la pila Redo debe vaciarse.  
- El sistema debe soportar al menos 20 niveles de deshacer.

Se implementa un editor con:
- Pila `Undo` para operaciones `ESCRIBIR` y `BORRAR`.
- Pila `Redo` para rehacer operaciones deshechas.
- Limpieza de `Redo` cuando se ejecuta una nueva operación de edición.
- Soporte de 20 niveles de deshacer.
- Demostración con 11 operaciones, incluyendo múltiples `DESHACER` y `REHACER`.

## Compilación sugerida

```bash
g++ -std=c++17 main.cpp -o punto6
./punto6
```
