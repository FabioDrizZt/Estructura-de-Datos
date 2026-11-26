# Guía Exhaustiva de Preparación para Examen: Unidad 8 (Archivos)

## Parte I: Preguntas Teóricas Conceptuales
1. ¿Qué es un "Archivo" desde la perspectiva de la Estructura de Datos y qué diferencias fundamentales presenta frente al manejo de memoria principal (RAM)?
2. Defina qué es un Archivo Secuencial. ¿Cuál es su principal limitación al momento de recuperar información específica rápidamente?
3. En la gestión de archivos secuenciales, diferencie claramente el concepto de "Baja Lógica" del de "Baja Física". ¿Cuáles son las ventajas y desventajas de cada enfoque?
4. Describa el proceso clásico de "Actualización de Archivo Secuencial". ¿Por qué se utilizan habitualmente un Archivo Maestro y un Archivo de Transacciones? ¿Qué requisito indispensable de orden deben cumplir ambos archivos para que el algoritmo sea eficiente ($O(n)$)?
5. ¿Qué es la "Frecuencia de Actualización" (volatilidad) en el contexto del mantenimiento de archivos y cómo influye en decidir si realizar altas, bajas o modificaciones de forma secuencial o directa?
6. Explique cómo funciona la organización por Direccionamiento Directo (Acceso Directo o Hashing en archivos). ¿Qué rol juega el tamaño fijo de los registros (structs) en C++ al usar funciones como `fseek()`?
7. Cuando se realiza un procesamiento por "Corte de Control", ¿qué debe cumplirse en la disposición de los registros del archivo para que el algoritmo funcione sin errores lógicos?

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** El modo de apertura de archivo "append" (o `ios::app`) permite escribir nuevos registros exclusivamente al final del archivo, sin sobrescribir los datos previos.
2. **( )** Un Archivo Maestro secuencial puede ser actualizado "in situ" (modificando y borrando registros en el mismo archivo original) con la misma facilidad que un arreglo en memoria.
3. **( )** Para leer un registro que se encuentra en la posición física N en un archivo de registros de longitud variable, basta con hacer un solo cálculo matemático y un "salto" directo.
4. **( )** El algoritmo de actualización Maestro/Detalle (o Maestro/Transacciones) requiere obligatoriamente crear un Archivo Maestro Nuevo o Actualizado.
5. **( )** La compactación de un archivo secuencial implica realizar la baja física de todos los registros marcados previamente con baja lógica.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: ABM con Bajas Lógicas en Archivos Directos**
Defina un `struct Producto { int id; char descripcion[50]; float precio; bool estado; }`.
Desarrolle un pequeño módulo en C++ para un archivo de acceso directo `productos.dat`:
- `altaProducto`: permite ingresar un producto calculando su posición física en bytes `(id - 1) * sizeof(Producto)`. Antes de insertar, verifique que la posición no esté ya ocupada por un producto activo.
- `bajaProducto`: marca el campo `estado = false` del producto correspondiente al ID dado.
- `consultarProducto`: lee e imprime la descripción del producto dado su ID.

**Ejercicio 2: Algoritmo de Compactación**
Dado un archivo secuencial binario `datos.dat` con registros de tipo `struct Registro { int clave; ... ; bool eliminado; }`, escriba una función `compactarArchivo()` que cree un archivo temporal `temp.dat`, copie secuencialmente solo los registros cuyo campo `eliminado` sea falso, cierre ambos archivos, y luego borre el original y renombre el temporal como `datos.dat`.

**Ejercicio 3: Corte de Control Básico**
Un archivo `ventas.dat` posee registros de la forma `struct Venta { int sucursal_id; float monto; }`. Se sabe que el archivo está ordenado por `sucursal_id`. Escriba el algoritmo de "Corte de Control" en C++ que procese todo el archivo secuencialmente e imprima por pantalla el total recaudado por cada sucursal.

## Parte IV: Análisis de Sistemas
Usted está diseñando el sistema de facturación para un supermercado. El sistema tiene un catálogo de 20,000 productos. Cada vez que pasa un producto por la caja registradora, se necesita leer su descripción y precio desde el disco rígido.
a) ¿Elegiría un archivo secuencial (ordenado por código de barra) o un archivo de acceso directo para esta tarea? Justifique evaluando el tiempo de respuesta en caja.
b) Si diariamente se deben actualizar los precios de 15,000 productos de manera automática enviados por la central, ¿el método de actualización Maestro-Detalle con archivo secuencial sería eficiente?
