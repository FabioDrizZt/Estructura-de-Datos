#include <iostream>
#include <cstdio>
#include <cstring>

using namespace std;

// Registro que representa un producto en el inventario (diapositivas 8 y 64)
struct Producto {
    int no_prod;
    char descrip[30];
    int cantidad;
    float precio;
    char garantia; // 'S' o 'N'
};

// Función para imprimir un producto en pantalla
void imprimirProducto(const Producto& p) {
    cout << "ID: " << p.no_prod 
         << " | Desc: " << p.descrip 
         << " | Cant: " << p.cantidad 
         << " | Precio: $" << p.precio 
         << " | Garantia: " << p.garantia << '\n';
}

// Función para leer y mostrar todo el contenido del archivo secuencial
void mostrarArchivo(const char* nombreArchivo) {
    // Diapositiva 57 y 58: Apertura en modo lectura binaria ("rb")
    FILE* archivo = fopen(nombreArchivo, "rb");
    
    // Diapositiva 60 y 61: Validación de apertura
    if (archivo == NULL) {
        cout << "Error: No se pudo abrir el archivo " << nombreArchivo << " para lectura.\n";
        return;
    }

    cout << "\n--- Contenido de " << nombreArchivo << " ---\n";
    Producto p;

    // Diapositiva 65: Lectura de registros usando fread()
    // fread retorna la cantidad de elementos leídos exitosamente.
    while (fread(&p, sizeof(Producto), 1, archivo) == 1) {
        imprimirProducto(p);
    }

    // Diapositiva 62: Cierre de archivos usando fclose()
    fclose(archivo);
}

int main() {
    const char* nombreArchivo = "productos.dat";

    cout << "=== EJEMPLO 1: Archivo Secuencial Basico ===\n\n";

    // 1. CREACIÓN Y ESCRITURA INICIAL (Modo "wb" - escritura binaria, sobrescribe si existe)
    cout << "1. Creando archivo binario y escribiendo registros iniciales...\n";
    FILE* archivo = fopen(nombreArchivo, "wb");
    if (archivo == NULL) {
        cout << "Error al abrir el archivo para escritura.\n";
        return 1;
    }

    // Datos iniciales de productos (basados en el ejemplo de la diapositiva 8)
    Producto inventario[] = {
        {0, "Camisa de vestir", 100, 65.80f, 'N'},
        {1, "Pantalon para dama", 234, 115.50f, 'N'},
        {2, "Radiograbadora", 36, 895.75f, 'S'},
        {3, "Gabinete para sala", 54, 1532.60f, 'N'}
    };

    int n_reg = sizeof(inventario) / sizeof(inventario[0]);

    for (int i = 0; i < n_reg; ++i) {
        // Diapositiva 63 y 64: Escritura de registros usando fwrite()
        // fwrite(&variable, tamaño_en_bytes, cantidad_variables, puntero_archivo)
        fwrite(&inventario[i], sizeof(Producto), 1, archivo);
    }
    
    fclose(archivo);
    cout << "Registros escritos correctamente.\n";
    mostrarArchivo(nombreArchivo);


    // 2. USO DE FSEEK Y FTELL PARA ACCESO ALEATORIO EN ARCHIVO SECUENCIAL
    // Diapositiva 66 y 67: Situar el puntero usando fseek()
    // Diapositiva 68: Conocer la posición del puntero con ftell()
    cout << "\n2. Leyendo el 3er registro (indice 2) directamente usando fseek...\n";
    archivo = fopen(nombreArchivo, "rb");
    if (archivo == NULL) return 1;

    // Queremos ir al registro 2 (0-indexed). Calculamos la dirección física (offset en bytes)
    long int dir_fisica = 2 * sizeof(Producto);
    
    // Posicionamos el puntero respecto al inicio del archivo (SEEK_SET)
    fseek(archivo, dir_fisica, SEEK_SET);

    // Confirmamos la posición actual usando ftell()
    long int pos_actual = ftell(archivo);
    cout << "Puntero posicionado en el byte: " << pos_actual << " (deberia ser " << dir_fisica << ")\n";

    Producto pBuscado;
    if (fread(&pBuscado, sizeof(Producto), 1, archivo) == 1) {
        cout << "Registro leido en esa posicion: ";
        imprimirProducto(pBuscado);
    }
    
    fclose(archivo);


    // 3. MODIFICACIÓN EN SITIO (Modo "rb+" - lectura/escritura sin truncar el archivo)
    cout << "\n3. Modificando el 2do registro (ID 1: Pantalon para dama) en el mismo archivo...\n";
    archivo = fopen(nombreArchivo, "rb+");
    if (archivo == NULL) {
        cout << "Error al abrir para lectura/escritura.\n";
        return 1;
    }

    // Busquemos el registro con ID = 1 secuencialmente
    Producto pModificar;
    long int offsetRegistro = -1;

    while (fread(&pModificar, sizeof(Producto), 1, archivo) == 1) {
        if (pModificar.no_prod == 1) {
            // Guardamos la posición inicial de este registro.
            // Dado que fread avanzó automáticamente el puntero al leerlo,
            // la posición del registro es (posición actual - tamaño de un registro).
            offsetRegistro = ftell(archivo) - sizeof(Producto);
            break;
        }
    }

    if (offsetRegistro != -1) {
        // Modificamos campos en memoria RAM
        pModificar.cantidad = 250; // Aumenta de 234 a 250
        pModificar.precio = 120.00f; // Sube de $115.50 a $120.00
        strcpy(pModificar.descrip, "Pantalon dama Premium");

        // Volvemos a posicionar el puntero en el inicio de ese registro
        fseek(archivo, offsetRegistro, SEEK_SET);
        
        // Escribimos el registro modificado sobreescribiendo el anterior
        fwrite(&pModificar, sizeof(Producto), 1, archivo);
        cout << "Registro modificado en disco con exito en el offset: " << offsetRegistro << "\n";
    } else {
        cout << "No se encontro el producto con ID 1.\n";
    }

    fclose(archivo);
    mostrarArchivo(nombreArchivo);


    // 4. AGREGAR REGISTROS (Modo "ab" - append binario, añade al final)
    cout << "\n4. Agregando un nuevo producto al final del archivo (modo \"ab\")...\n";
    archivo = fopen(nombreArchivo, "ab");
    if (archivo == NULL) return 1;

    Producto nuevoProd = {4, "Zapatos de cuero", 85, 240.00f, 'S'};
    fwrite(&nuevoProd, sizeof(Producto), 1, archivo);
    fclose(archivo);

    mostrarArchivo(nombreArchivo);

    return 0;
}
