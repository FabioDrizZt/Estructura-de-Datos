#include <iostream>
#include <limits>
#include <string>

#include "Codificacion.hpp"

using namespace std;

int main() {
    NodoPila* tope = 0;
    NodoLista* inicio = 0;
    NodoLista* fin = 0;

    bool palabraCargada = false;
    bool codificada = false;
    string palabra;

    int opcion = 0;
    do {
        cout << "\n=== MENU ===\n";
        cout << "1) Cargar palabra y almacenar\n";
        cout << "2) Codificar y mostrar palabra codificada\n";
        cout << "3) Mostrar estructuras (pila y lista)\n";
        cout << "4) Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            opcion = 0;
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (opcion) {
            case 1:
                if (palabraCargada) {
                    cout << "La palabra ya fue cargada. Solo se permite una carga.\n";
                } else {
                    cout << "Ingrese una palabra (5 a 25 letras, sin espacios): ";
                    getline(cin, palabra);

                    if (!esPalabraValida(palabra)) {
                        cout << "Entrada invalida. Debe contener solo letras y longitud entre 5 y 25.\n";
                    } else {
                        cargarPalabra(palabra, tope, inicio, fin);
                        palabraCargada = true;
                        cout << "Palabra cargada correctamente.\n";
                    }
                }
                break;
            case 2:
                if (!palabraCargada) {
                    cout << "Primero debe cargar la palabra.\n";
                } else if (codificada) {
                    cout << "La palabra ya fue codificada.\n";
                } else {
                    string resultado = codificar(tope, inicio, fin);
                    codificada = true;
                    cout << "Palabra codificada: " << resultado << '\n';
                    cout << "Estructuras vacias tras codificar.\n";
                }
                break;
            case 3:
                mostrarPila(tope);
                mostrarLista(inicio);
                break;
            case 4:
                cout << "Fin del programa.\n";
                break;
            default:
                cout << "Opcion invalida.\n";
                .0
                
                break;
        }
    } while (opcion != 4);

    vaciarPila(tope);
    vaciarLista(inicio, fin);
    return 0;
}
