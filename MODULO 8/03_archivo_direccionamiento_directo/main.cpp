#include <iostream>
#include <cstdio>
#include <cstring>

using namespace std;

// Diapositivas 8, 37 y 64: Registro de datos
struct Producto {
    int no_prod;          // Clave Principal (valor único y no nulo)
    char descrip[30];
    int cantidad;
    float precio;
    char garantia;
};

// Estados del Slot para direccionamiento directo con prueba lineal (diapositivas 36, 49 y 50)
enum EstadoSlot {
    LIBRE,      // Slot vacío
    OCUPADO,    // Slot contiene un registro válido
    BORRADO     // Slot lógicamente eliminado (mantiene la cadena de búsqueda lineal)
};

// Estructura de celda física en el archivo directo
struct Slot {
    EstadoSlot estado;
    Producto producto;
};

// Constantes de Hashing (diapositiva 43)
const int CAPACIDAD = 13; // Tamaño de archivo primo 'm' para minimizar colisiones

// Función Hash: Aritmética Modular (diapositiva 43)
int hashFuncion(int clave) {
    return clave % CAPACIDAD;
}

// Inicializar el archivo con todos los slots LIBRES
bool inicializarArchivoDirecto(const char* nombreArchivo) {
    FILE* f = fopen(nombreArchivo, "wb");
    if (!f) return false;

    Slot slotVacio;
    slotVacio.estado = LIBRE;
    memset(&slotVacio.producto, 0, sizeof(Producto));

    // Escribimos M slots en el archivo
    for (int i = 0; i < CAPACIDAD; ++i) {
        fwrite(&slotVacio, sizeof(Slot), 1, f);
    }

    fclose(f);
    return true;
}

// Buscar la posición física de una clave en el archivo directo
// Retorna la posición física en slots (0 a CAPACIDAD-1) o -1 si no se encuentra.
int buscarSlot(FILE* f, int clave, Slot& slotEncontrado) {
    int hashInicio = hashFuncion(clave);
    int pos = hashInicio;

    // Realizamos una Prueba Lineal de máximo CAPACIDAD slots (diapositiva 50 y 51)
    for (int i = 0; i < CAPACIDAD; ++i) {
        // Posicionarse en el slot 'pos'
        fseek(f, pos * sizeof(Slot), SEEK_SET);
        fread(&slotEncontrado, sizeof(Slot), 1, f);

        // Si encontramos un slot LIBRE, la clave no existe en el archivo
        if (slotEncontrado.estado == LIBRE) {
            return -1;
        }

        // Si está OCUPADO y coincide la clave, lo encontramos
        if (slotEncontrado.estado == OCUPADO && slotEncontrado.producto.no_prod == clave) {
            return pos;
        }

        // Si está BORRADO o está ocupado por otra clave, seguimos buscando
        pos = (pos + 1) % CAPACIDAD;
    }

    return -1; // Archivo lleno y no se encontró
}

// Insertar un nuevo producto en el archivo directo
bool insertarDirecto(const char* nombreArchivo, const Producto& nuevoProd) {
    FILE* f = fopen(nombreArchivo, "rb+");
    if (!f) return false;

    // Verificar si la clave ya existe (diapositiva 30: Clave Única)
    Slot slotTemp;
    if (buscarSlot(f, nuevoProd.no_prod, slotTemp) != -1) {
        cout << "Error de Clave Primaria: El ID " << nuevoProd.no_prod << " ya existe en el archivo.\n";
        fclose(f);
        return false;
    }

    int hashInicio = hashFuncion(nuevoProd.no_prod);
    int pos = hashInicio;
    Slot slotEscribir;

    // Buscamos un lugar disponible usando prueba lineal (diapositiva 50)
    for (int i = 0; i < CAPACIDAD; ++i) {
        fseek(f, pos * sizeof(Slot), SEEK_SET);
        fread(&slotEscribir, sizeof(Slot), 1, f);

        // Se puede escribir en slots LIBRES o BORRADOS
        if (slotEscribir.estado == LIBRE || slotEscribir.estado == BORRADO) {
            slotEscribir.estado = OCUPADO;
            slotEscribir.producto = nuevoProd;

            // Retrocedemos el puntero para sobrescribir
            fseek(f, pos * sizeof(Slot), SEEK_SET);
            fwrite(&slotEscribir, sizeof(Slot), 1, f);
            
            fclose(f);
            return true;
        }

        pos = (pos + 1) % CAPACIDAD;
    }

    cout << "Error: El archivo directo de capacidad " << CAPACIDAD << " esta lleno.\n";
    fclose(f);
    return false;
}

// Eliminar lógicamente un registro (diapositivas 28 y 34)
bool eliminarDirecto(const char* nombreArchivo, int clave) {
    FILE* f = fopen(nombreArchivo, "rb+");
    if (!f) return false;

    Slot slotEliminar;
    int pos = buscarSlot(f, clave, slotEliminar);

    if (pos == -1) {
        cout << "Error de Eliminacion: El ID " << clave << " no existe.\n";
        fclose(f);
        return false;
    }

    // Baja lógica (diapositiva 28): Marcamos el slot como BORRADO
    slotEliminar.estado = BORRADO;
    fseek(f, pos * sizeof(Slot), SEEK_SET);
    fwrite(&slotEliminar, sizeof(Slot), 1, f);

    fclose(f);
    return true;
}

// Imprimir el estado físico completo del archivo (diapositiva 40: Ejemplo de huecos libres)
void imprimirEstadoFisico(const char* nombreArchivo) {
    FILE* f = fopen(nombreArchivo, "rb");
    if (!f) return;

    cout << "\n------------------ ESTADO FISICO DEL ARCHIVO DIRECTO ------------------\n";
    cout << "Slot\tEstado\t\tDatos (ID y Nombre)\n";
    cout << "-----------------------------------------------------------------------\n";

    Slot s;
    for (int i = 0; i < CAPACIDAD; ++i) {
        fread(&s, sizeof(Slot), 1, f);
        cout << i << "\t";
        if (s.estado == LIBRE) {
            cout << "[LIBRE]\t\t-\n";
        } else if (s.estado == BORRADO) {
            cout << "[BORRADO]\t(Anteriormente ID " << s.producto.no_prod << ")\n";
        } else {
            cout << "[OCUPADO]\tID: " << s.producto.no_prod << " - " << s.producto.descrip 
                 << " (Hash original: " << hashFuncion(s.producto.no_prod) << ")\n";
        }
    }
    cout << "-----------------------------------------------------------------------\n\n";
    fclose(f);
}

int main() {
    const char* nombreArchivo = "directo.dat";

    cout << "=== EJEMPLO 3: Archivo de Direccionamiento Directo con Hashing ===\n\n";

    // 1. Inicializar archivo físico vacío
    cout << "Inicializando archivo directo vacio con " << CAPACIDAD << " slots...\n";
    if (!inicializarArchivoDirecto(nombreArchivo)) {
        cout << "No se pudo crear el archivo directo.\n";
        return 1;
    }

    // 2. Insertar registros provocando colisiones
    // Slots esperados:
    // ID 10 -> 10 % 13 = Slot 10
    // ID 23 -> 23 % 13 = Slot 10 (colisiona) -> Se mueve a Slot 11
    // ID 36 -> 36 % 13 = Slot 10 (colisiona) -> Se mueve a Slot 12
    // ID 5  ->  5 % 13 = Slot 5
    // ID 18 -> 18 % 13 = Slot 5  (colisiona) -> Se mueve a Slot 6
    Producto p1 = {10, "Teclado Mecanico", 50, 75.00f, 'S'};
    Producto p2 = {23, "Mouse Inalambrico", 120, 30.00f, 'N'};
    Producto p3 = {36, "Monitor 4K UHD", 15, 450.00f, 'S'};
    Producto p4 = {5,  "Auriculares Gamer", 80, 60.00f, 'S'};
    Producto p5 = {18, "Gamepad PC", 40, 25.00f, 'N'};

    insertarDirecto(nombreArchivo, p1);
    insertarDirecto(nombreArchivo, p2);
    insertarDirecto(nombreArchivo, p3);
    insertarDirecto(nombreArchivo, p4);
    insertarDirecto(nombreArchivo, p5);

    imprimirEstadoFisico(nombreArchivo);

    // 3. Buscar productos en el archivo (demuestra fseek directo y busqueda lineal de colisiones)
    cout << "Realizando busquedas directas...\n";
    FILE* f = fopen(nombreArchivo, "rb");
    if (f) {
        Slot temp;
        // Búsqueda de ID 10 (sin colisión)
        int pos = buscarSlot(f, 10, temp);
        if (pos != -1) cout << "ID 10 encontrado en Slot " << pos << " | " << temp.producto.descrip << '\n';

        // Búsqueda de ID 36 (encontrado en Slot 12 tras 2 colisiones)
        pos = buscarSlot(f, 36, temp);
        if (pos != -1) cout << "ID 36 encontrado en Slot " << pos << " | " << temp.producto.descrip << '\n';

        // Búsqueda de ID 99 (no existe)
        pos = buscarSlot(f, 99, temp);
        if (pos == -1) cout << "ID 99: No se encuentra en el archivo.\n";
        
        fclose(f);
    }

    // 4. Eliminación lógica (baja lógica) y validación de la cadena de colisiones
    // Si eliminamos el ID 23 (Slot 11) y buscamos el ID 36 (Slot 12),
    // la búsqueda debe pasar por el Slot 11 marcado como BORRADO sin detenerse.
    cout << "\nEliminando logicamente ID 23 (Slot 11)...\n";
    eliminarDirecto(nombreArchivo, 23);

    imprimirEstadoFisico(nombreArchivo);

    cout << "Buscando ID 36 despues de eliminar ID 23...\n";
    f = fopen(nombreArchivo, "rb");
    if (f) {
        Slot temp;
        int pos = buscarSlot(f, 36, temp);
        if (pos != -1) {
            cout << "Exito: ID 36 encontrado en Slot " << pos << " | " << temp.producto.descrip << '\n';
            cout << "(La busqueda salto el Slot 11 marcado como [BORRADO] correctamente)\n";
        } else {
            cout << "Error: ID 36 no pudo ser encontrado despues de la eliminacion de ID 23.\n";
        }
        fclose(f);
    }

    return 0;
}
