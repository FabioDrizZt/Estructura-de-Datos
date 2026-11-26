#include <iostream>
#include <cstdio>
#include <cstring>

using namespace std;

// Registro Maestro (diapositivas 8 y 32)
struct Producto {
    int no_prod;          // Clave
    char descrip[30];
    int cantidad;
    float precio;
    char garantia;
};

// Registro de Transacción (diapositiva 15 y 32)
struct Transaccion {
    int no_prod;          // Clave
    char tipo_op;        // 'A' = Alta, 'B' = Baja, 'M' = Modificación
    Producto datos;       // Datos a insertar o modificar
};

// Imprime un producto en consola
void imprimirProducto(const Producto& p) {
    cout << "ID: " << p.no_prod 
         << " | Desc: " << p.descrip 
         << " | Cant: " << p.cantidad 
         << " | Precio: $" << p.precio 
         << " | Garantia: " << p.garantia << '\n';
}

// Muestra el contenido de un archivo binario de Productos
void mostrarArchivoProductos(const char* nombreArchivo) {
    FILE* f = fopen(nombreArchivo, "rb");
    if (f == NULL) {
        cout << "No se pudo abrir " << nombreArchivo << "\n";
        return;
    }
    Producto p;
    while (fread(&p, sizeof(Producto), 1, f) == 1) {
        imprimirProducto(p);
    }
    fclose(f);
}

// Muestra el contenido de un archivo binario de Transacciones
void mostrarArchivoTransacciones(const char* nombreArchivo) {
    FILE* f = fopen(nombreArchivo, "rb");
    if (f == NULL) {
        cout << "No se pudo abrir " << nombreArchivo << "\n";
        return;
    }
    Transaccion t;
    cout << "--- Contenido de Transacciones ---\n";
    while (fread(&t, sizeof(Transaccion), 1, f) == 1) {
        cout << "ID: " << t.no_prod 
             << " | Op: '" << t.tipo_op << "' | ";
        if (t.tipo_op != 'B') {
            cout << "Desc: " << t.datos.descrip << ", Cant: " << t.datos.cantidad 
                 << ", Precio: $" << t.datos.precio << ", Gar: " << t.datos.garantia;
        } else {
            cout << "(Baja de registro)";
        }
        cout << '\n';
    }
    fclose(f);
}

// Muestra un archivo de texto plano
void mostrarArchivoTexto(const char* nombreArchivo) {
    FILE* f = fopen(nombreArchivo, "r");
    if (f == NULL) {
        cout << "No se pudo abrir " << nombreArchivo << "\n";
        return;
    }
    cout << "--- Contenido de " << nombreArchivo << " ---\n";
    char linea[120];
    while (fgets(linea, sizeof(linea), f) != NULL) {
        cout << linea;
    }
    fclose(f);
}

// Helper para crear el archivo Maestro inicial ordenado por ID
void crearMaestroInicial(const char* nombre) {
    FILE* f = fopen(nombre, "wb");
    if (!f) return;

    Producto iniciales[] = {
        {10, "Teclado Mecanico", 50, 75.00f, 'S'},
        {20, "Mouse Inalambrico", 120, 30.00f, 'N'},
        {30, "Monitor 4K UHD", 15, 450.00f, 'S'},
        {40, "Auriculares Gamer", 80, 60.00f, 'S'}
    };

    int n = sizeof(iniciales) / sizeof(iniciales[0]);
    fwrite(iniciales, sizeof(Producto), n, f);
    fclose(f);
}

// Helper para crear el archivo de Transacciones ordenado por ID
void crearTransacciones(const char* nombre) {
    FILE* f = fopen(nombre, "wb");
    if (!f) return;

    Transaccion trans[] = {
        // Alta válida
        {15, 'A', {15, "Gamepad PC", 40, 25.00f, 'N'}},
        
        // Modificación válida
        {20, 'M', {20, "Mouse RGB Ergonomico", 110, 35.00f, 'S'}},
        
        // Modificación inválida (ID 25 no existe en el maestro)
        {25, 'M', {25, "Gabinete Gamer", 10, 95.00f, 'S'}},
        
        // Baja válida
        {30, 'B', {30, "", 0, 0.0f, ' '}},
        
        // Alta inválida (ID 40 ya existe)
        {40, 'A', {40, "Auriculares Bluetooth", 90, 65.00f, 'S'}},
        
        // Baja inválida (ID 50 no existe)
        {50, 'B', {50, "", 0, 0.0f, ' '}}
    };

    int n = sizeof(trans) / sizeof(trans[0]);
    fwrite(trans, sizeof(Transaccion), n, f);
    fclose(f);
}

int main() {
    const char* fNameMaestro = "maestro.dat";
    const char* fNameTrans = "transacciones.dat";
    const char* fNameNuevoMaestro = "maestro_actualizado.dat";
    const char* fNameErrores = "errores.txt";

    cout << "=== EJEMPLO 2: Actualizacion de Archivo Secuencial ===\n\n";

    // 1. Crear los archivos de prueba ordenados
    crearMaestroInicial(fNameMaestro);
    crearTransacciones(fNameTrans);

    cout << "--- Contenido del Maestro Inicial ---\n";
    mostrarArchivoProductos(fNameMaestro);
    cout << "\n";
    mostrarArchivoTransacciones(fNameTrans);
    cout << "\n";

    // 2. Ejecutar Algoritmo de Actualización (Master-Transaction Merge)
    cout << "Procesando actualizacion (unificacion de Maestro y Transacciones)...\n";
    
    FILE* fM = fopen(fNameMaestro, "rb");
    FILE* fT = fopen(fNameTrans, "rb");
    FILE* fNM = fopen(fNameNuevoMaestro, "wb");
    FILE* fErr = fopen(fNameErrores, "w");

    if (!fM || !fT || !fNM || !fErr) {
        cout << "Error al abrir alguno de los archivos para el merge.\n";
        if (fM) fclose(fM);
        if (fT) fclose(fT);
        if (fNM) fclose(fNM);
        if (fErr) fclose(fErr);
        return 1;
    }

    Producto regM;
    Transaccion regT;

    // Lectura del primer registro de cada archivo
    bool hayM = (fread(&regM, sizeof(Producto), 1, fM) == 1);
    bool hayT = (fread(&regT, sizeof(Transaccion), 1, fT) == 1);

    // Bucle de combinación ordenado por clave (no_prod)
    while (hayM || hayT) {
        // Caso A: El registro maestro es menor que la transacción (o ya no hay transacciones)
        // El registro maestro no sufre cambios, se escribe tal cual en el nuevo archivo.
        if (hayM && (!hayT || regM.no_prod < regT.no_prod)) {
            fwrite(&regM, sizeof(Producto), 1, fNM);
            hayM = (fread(&regM, sizeof(Producto), 1, fM) == 1);
        }
        // Caso B: La transacción es menor que el registro maestro (o ya no hay registros maestros)
        // La transacción refiere a un ID que no existía originalmente en el Maestro.
        else if (hayT && (!hayM || regT.no_prod < regM.no_prod)) {
            if (regT.tipo_op == 'A') {
                // Alta válida de un nuevo registro
                fwrite(&regT.datos, sizeof(Producto), 1, fNM);
            } 
            else if (regT.tipo_op == 'B') {
                // Diapositiva 35: Error - Baja Inexistente
                fprintf(fErr, "[Error: Baja Inexistente] Se intento dar de baja el ID %d, pero no existe en el Maestro.\n", regT.no_prod);
            } 
            else if (regT.tipo_op == 'M') {
                // Diapositiva 35: Error - Modificación Inexistente
                fprintf(fErr, "[Error: Modificacion Inexistente] Se intento modificar el ID %d, pero no existe en el Maestro.\n", regT.no_prod);
            }
            hayT = (fread(&regT, sizeof(Transaccion), 1, fT) == 1);
        }
        // Caso C: Coinciden las claves (regM.no_prod == regT.no_prod)
        // Hay una o más transacciones sobre el registro maestro actual.
        else {
            int claveActual = regM.no_prod;
            Producto tempM = regM; // Copia de trabajo para aplicar modificaciones
            bool eliminado = false;

            // Procesar todas las transacciones sucesivas asociadas a este mismo ID
            while (hayT && regT.no_prod == claveActual) {
                if (regT.tipo_op == 'A') {
                    if (eliminado) {
                        // Vuelve a existir
                        tempM = regT.datos;
                        eliminado = false;
                    } else {
                        // Diapositiva 35: Error - Alta Existente
                        fprintf(fErr, "[Error: Alta Existente] Se intento dar de alta el ID %d, pero ya existe en el Maestro.\n", regT.no_prod);
                    }
                } 
                else if (regT.tipo_op == 'B') {
                    if (eliminado) {
                        fprintf(fErr, "[Error: Baja Inexistente] Se intento dar de baja el ID %d (ya eliminado en esta corrida).\n", regT.no_prod);
                    } else {
                        eliminado = true; // Se marca para no ser copiado al nuevo maestro
                    }
                } 
                else if (regT.tipo_op == 'M') {
                    if (eliminado) {
                        fprintf(fErr, "[Error: Modificacion Inexistente] Se intento modificar el ID %d (esta eliminado).\n", regT.no_prod);
                    } else {
                        // Modificación válida
                        strcpy(tempM.descrip, regT.datos.descrip);
                        tempM.cantidad = regT.datos.cantidad;
                        tempM.precio = regT.datos.precio;
                        tempM.garantia = regT.datos.garantia;
                    }
                }
                hayT = (fread(&regT, sizeof(Transaccion), 1, fT) == 1);
            }

            // Si al final de procesar sus transacciones el registro no está marcado como eliminado, se escribe
            if (!eliminado) {
                fwrite(&tempM, sizeof(Producto), 1, fNM);
            }

            // Avanzar el archivo Maestro al siguiente registro
            hayM = (fread(&regM, sizeof(Producto), 1, fM) == 1);
        }
    }

    fclose(fM);
    fclose(fT);
    fclose(fNM);
    fclose(fErr);

    cout << "Actualizacion completada.\n\n";

    // 3. Mostrar resultados obtenidos
    cout << "--- Contenido del Maestro Actualizado ---\n";
    mostrarArchivoProductos(fNameNuevoMaestro);
    cout << "\n";

    mostrarArchivoTexto(fNameErrores);

    return 0;
}
