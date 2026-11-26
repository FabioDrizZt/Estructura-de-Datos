# Módulo 6: Archivos en C++

Este módulo contiene ejemplos prácticos de estructuras de datos persistentes en almacenamiento secundario (archivos o ficheros), de acuerdo con la teoría de la materia.

## Contenidos del Módulo

El contenido de este módulo se divide en tres ejemplos principales basados en las diapositivas de clase:

1. **[01_archivo_secuencial_basico](file:///c:/Estructura%20de%20Datos/MODULO%206/01_archivo_secuencial_basico/main.cpp)**
   - Muestra cómo manejar un archivo secuencial binario de registros (`struct Producto`).
   - Uso de funciones estándar de `<stdio.h>` (`fopen`, `fclose`, `fwrite`, `fread`, `fseek`, `ftell`, `rewind`, `feof`).
   - Validación de la apertura de archivos (control de puntero `NULL`).

2. **[02_archivo_secuencial_actualizacion](file:///c:/Estructura%20de%20Datos/MODULO%206/02_archivo_secuencial_actualizacion/main.cpp)**
   - Muestra la lógica de actualización ordenada ("Master-Transaction merge") de archivos secuenciales.
   - Procesa un archivo Maestro y un archivo de Transacciones (con Altas, Bajas y Modificaciones).
   - Implementa control y reporte de errores típicos de actualización:
     - **Alta Existente**: Intentar insertar una clave que ya existe en el Maestro.
     - **Baja Inexistente**: Intentar eliminar una clave que no existe en el Maestro.
     - **Modificación Inexistente**: Intentar modificar una clave que no existe en el Maestro.
   - Genera el Maestro actualizado y un reporte detallado de transacciones erróneas.

3. **[03_archivo_direccionamiento_directo](file:///c:/Estructura%20de%20Datos/MODULO%206/03_archivo_direccionamiento_directo/main.cpp)**
   - Muestra la organización de archivos de acceso directo mediante funciones Hash.
   - Usa la **Aritmética Modular** ($h(k) = k \pmod m$) con un tamaño de archivo primo ($m = 13$) para reducir colisiones.
   - Implementa **Direccionamiento Abierto** (Prueba Lineal) para resolver colisiones directamente en el disco.
   - Demuestra inserción, búsqueda directa (usando `fseek`) y eliminación lógica.

---

## Compilación y Ejecución

Puedes compilar cada uno de los programas desde la terminal utilizando un compilador de C++ (por ejemplo, GCC/g++):

```powershell
# Compilar Ejemplo 1
g++ -Wall -std=c++11 -o secuencial_basico 01_archivo_secuencial_basico/main.cpp

# Compilar Ejemplo 2
g++ -Wall -std=c++11 -o secuencial_actualizacion 02_archivo_secuencial_actualizacion/main.cpp

# Compilar Ejemplo 3
g++ -Wall -std=c++11 -o direccionamiento_directo 03_archivo_direccionamiento_directo/main.cpp
```
