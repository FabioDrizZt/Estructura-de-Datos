#include <iostream>
#include <stdio.h>

using namespace std;

struct Producto {
  int no_prod;
  char descrip[30];
  int cantidad;
  float precio;
  char garantia;
};

void menu(char &op) {
  cout << "\n------ MENU ------";
  cout << "\nA. Alta/Cargar Archivo con Datos";
  cout << "\nI. Insertar/Añadir nuevo/s registro/s";
  cout << "\nB. Baja de registro";
  cout << "\nM. Modificacion de registro";
  cout << "\nG. Generar dos archivos de altas distintos (para merge)";
  cout << "\nU. Unir/Merge archivos de altas en el maestro";
  cout << "\nL. Listar/Leer Archivo de Datos";
  cout << "\nS. Salir";
  cout << "\nIngrese una opcion: ";
  cin >> op;
  op = toupper(op);
}

void altaArchivo(const char *nombreArchivo) {
  // Datos de prueba hardcodeados
  Producto inventario[] = {
      {1, "Camisa floreada", 100, 30000, 'S'},
      {2, "Pantalon", 90, 40000, 'S'},
      {3, "Campera chorizo", 80, 35000, 'N'},
      {4, "Saco de vestir", 70, 70000, 'S'},
      {5, "Tapado de piel", 60, 100000, 'N'},
  };
  cout << "\nGenerando alta de archivo...";
  // Abrimos el archivo
  FILE *archivo = fopen(nombreArchivo, "wb"); // Write Binary, Sobrescribe archivo
  if (archivo == NULL) {          
    cout << "Error: no se puede abrir el archivo.";
    return;
  }
  int cant_reg = (sizeof(inventario) / sizeof(inventario[0])); // 5
  for (int i = 0; i < cant_reg; i++) { 
    Producto Registro = inventario[i];
    fwrite(&Registro, sizeof(Registro), 1, archivo); 
  }
  // Cerramos el archivo
  fclose(archivo);
  cout << "\nAlta de archivo exitosa\n";
}

void insertarRegistro(const char *nombreArchivo) {
  // Abrimos el archivo
  FILE *archivo = fopen(nombreArchivo, "ab"); // Append Binary, agregar al final
  if (archivo == NULL) { 
    cout << "Error: no se puede abrir el archivo.";
    return;
  }
  char resp;
  do {
    Producto Registro;
    // Llenamos el registro manualmente
    cout << "\nID: ";
    cin >> Registro.no_prod;
    cout << "Descripcion: ";
    cin.ignore();
    cin.getline(Registro.descrip, 29); // cin.getline xq es char descrip[30]
    cout << "Cantidad: ";
    cin >> Registro.cantidad;
    cout << "Precio: ";
    cin >> Registro.precio;
    cout << "Garantia (S/N): ";
    cin >> Registro.garantia;
    // escribir registro en el archivo
    fwrite(&Registro, sizeof(Registro), 1, archivo);
    // Preguntamos si quiere insertar otro registro
    cout << "\nDesea insertar otro registro? (S/N): ";
    cin >> resp;
    resp = toupper(resp);
  } while (resp != 'N');
  // Cerramos el archivo
  fclose(archivo);
  cout << "\nAlta de registros exitosa\n";
}

void bajaRegistro(const char *nombreArchivo) {
  FILE *archivo = fopen(nombreArchivo, "rb");
  if (archivo == NULL) {
    cout << "Error: no se puede abrir el archivo o no existe.\n";
    return;
  }
  FILE *temp = fopen("TEMP.DAT", "wb");
  if (temp == NULL) {
    cout << "Error: no se puede crear el archivo temporal.\n";
    fclose(archivo);
    return;
  }

  int id;
  cout << "\nIngrese el ID del producto a dar de baja: ";
  cin >> id;

  Producto Registro;
  bool encontrado = false;
  // Copiamos todos los registros al temporal excepto el que queremos borrar
  while (fread(&Registro, sizeof(Registro), 1, archivo)) {
    if (Registro.no_prod == id) {
      encontrado = true;
    } else {
      fwrite(&Registro, sizeof(Registro), 1, temp);
    }
  }
  fclose(archivo);
  fclose(temp);

  if (encontrado) {
    remove(nombreArchivo);
    rename("TEMP.DAT", nombreArchivo);
    cout << "\nRegistro eliminado con exito.\n";
  } else {
    remove("TEMP.DAT");
    cout << "\nRegistro no encontrado.\n";
  }
}

void modificarRegistro(const char *nombreArchivo) {
  FILE *archivo = fopen(nombreArchivo, "rb+");
  if (archivo == NULL) {
    cout << "Error: no se puede abrir el archivo.\n";
    return;
  }
  int id;
  cout << "\nIngrese el ID del producto a modificar: ";
  cin >> id;

  Producto Registro;
  bool encontrado = false;
  while (fread(&Registro, sizeof(Registro), 1, archivo)) {
    if (Registro.no_prod == id) {
      encontrado = true;
      cout << "\nProducto encontrado. Ingrese los nuevos datos:\n";
      cout << "Descripcion: ";
      cin.ignore();
      cin.getline(Registro.descrip, 29);
      cout << "Cantidad: ";
      cin >> Registro.cantidad;
      cout << "Precio: ";
      cin >> Registro.precio;
      cout << "Garantia (S/N): ";
      cin >> Registro.garantia;

      // Retrocedemos el puntero el tamaño de un registro para sobreescribirlo
      fseek(archivo, -(long)sizeof(Producto), SEEK_CUR);
      fwrite(&Registro, sizeof(Registro), 1, archivo);
      cout << "\nRegistro modificado con exito.\n";
      break;
    }
  }
  if (!encontrado) {
    cout << "\nRegistro no encontrado.\n";
  }
  fclose(archivo);
}

void generarAltas() {
  Producto altas1[] = {
      {10, "Zapatillas", 50, 45000, 'S'},
      {30, "Remera", 120, 15000, 'N'},
      {50, "Buzo", 40, 38000, 'S'},
  };
  Producto altas2[] = {
      {20, "Medias", 200, 3000, 'N'},
      {40, "Gorra", 80, 8000, 'N'},
      {60, "Bufanda", 30, 5000, 'N'},
  };

  FILE *a1 = fopen("ALTAS1.DAT", "wb");
  if(a1) {
    fwrite(altas1, sizeof(Producto), 3, a1);
    fclose(a1);
  }

  FILE *a2 = fopen("ALTAS2.DAT", "wb");
  if(a2) {
    fwrite(altas2, sizeof(Producto), 3, a2);
    fclose(a2);
  }

  cout << "\nArchivos 'ALTAS1.DAT' y 'ALTAS2.DAT' generados correctamente.\n";
}

void mergeArchivos(const char *archivo1, const char *archivo2, const char *archivoDestino) {
  FILE *f1 = fopen(archivo1, "rb");
  FILE *f2 = fopen(archivo2, "rb");
  FILE *fDest = fopen(archivoDestino, "wb"); // Escribimos directo al destino

  if (!f1 || !f2 || !fDest) {
    cout << "Error abriendo archivos para el merge. Asegurese de haber generado las altas (Opcion G).\n";
    if (f1) fclose(f1);
    if (f2) fclose(f2);
    if (fDest) fclose(fDest);
    return;
  }

  Producto p1, p2;
  bool hay1 = fread(&p1, sizeof(Producto), 1, f1) == 1;
  bool hay2 = fread(&p2, sizeof(Producto), 1, f2) == 1;

  while (hay1 && hay2) {
    if (p1.no_prod < p2.no_prod) {
      fwrite(&p1, sizeof(Producto), 1, fDest);
      hay1 = fread(&p1, sizeof(Producto), 1, f1) == 1;
    } else if (p2.no_prod < p1.no_prod) {
      fwrite(&p2, sizeof(Producto), 1, fDest);
      hay2 = fread(&p2, sizeof(Producto), 1, f2) == 1;
    } else {
      // Si son iguales, guardamos uno y avanzamos en ambos (evitar duplicados)
      fwrite(&p2, sizeof(Producto), 1, fDest);
      hay1 = fread(&p1, sizeof(Producto), 1, f1) == 1;
      hay2 = fread(&p2, sizeof(Producto), 1, f2) == 1;
    }
  }

  while (hay1) {
    fwrite(&p1, sizeof(Producto), 1, fDest);
    hay1 = fread(&p1, sizeof(Producto), 1, f1) == 1;
  }

  while (hay2) {
    fwrite(&p2, sizeof(Producto), 1, fDest);
    hay2 = fread(&p2, sizeof(Producto), 1, f2) == 1;
  }

  fclose(f1);
  fclose(f2);
  fclose(fDest);

  cout << "\nMerge completado con exito hacia '" << archivoDestino << "'.\n";
}

void listarArchivo(const char *nombreArchivo) {
  cout << "\n---- LISTA DE PRODUCTOS ----";
  // Abrimos el archivo
  FILE *archivo = fopen(nombreArchivo, "rb"); // Read Binary, para lectura
  if (archivo == NULL) { 
    cout << "\nError: no se puede abrir el archivo (puede que no exista).";
    return;
  }
  Producto Registro;
  // Recorremos el archivo con fread
  while (fread(&Registro, sizeof(Registro), 1, archivo)) { 
    cout << "\nID: " << Registro.no_prod
         << "\t | Descripcion: " << Registro.descrip
         << "\t | Cantidad: " << Registro.cantidad
         << "\t | Precio: " << Registro.precio
         << "\t | Garantia: " << Registro.garantia;
  }
  cout << "\n----------------------------\n";
  // Cerramos el archivo
  fclose(archivo);
}

int main(int argc, char **argv) {
  char op;
  const char *nombreArchivo = "PRODUCTOS.DAT";
  do {
    menu(op);
    switch (op) {
    case 'A':
      altaArchivo(nombreArchivo);
      break;
    case 'I':
      insertarRegistro(nombreArchivo);
      break;
    case 'B':
      bajaRegistro(nombreArchivo);
      break;
    case 'M':
      modificarRegistro(nombreArchivo);
      break;
    case 'G':
      generarAltas();
      break;
    case 'U':
      mergeArchivos("ALTAS1.DAT", "ALTAS2.DAT", nombreArchivo);
      break;
    case 'L':
      listarArchivo(nombreArchivo);
      break;
    case 'S':
      cout << "\nFin del Programa. Hasta luego !\n";
      break;
    default:
      cout << "\nOpcion incorrecta.\n";
    }
  } while (op != 'S');
  return 0;
}