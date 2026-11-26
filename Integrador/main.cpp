#include <iostream>
#include <cstdlib>
#include <ctime>
#include "jugador.hpp"
#include "juego.hpp"

using namespace std;

// Aca arranca todo, deseenme suerte xd
int main() {
    // srand para que los numeros sean aleatorios de verdad (creo)
    srand(time(NULL));
    inicializaArchivoJugadores();
    
    // declaro la opcion aca para que el do-while la pueda ver despues
    int opcion;
    do {
        cout << "\n=== Menu Administrador ===" << endl;
        cout << "1- Registrar jugadores" << endl;
        cout << "2- Ver jugadores" << endl;
        cout << "3- Jugar" << endl;
        cout << "4- Salir" << endl;
        cout << "Opcion: ";
        if (!(cin >> opcion)) {
            // para que no se rompa si ponen una letra
            cin.clear();
            char dummy[100];
            cin >> dummy; // vaciamos la basura, jaja
            opcion = -1;
        }
        
        switch (opcion) {
            case 1: registraJugador(); break;
            case 2: muestraJugadores(); break;
            case 3: 
                if (existenDosJugadores()) {
                    iniciaMenuJuego();
                } else {
                    cout << "Deben existir al menos 2 jugadores registrados para jugar." << endl;
                }
                break;
            case 4: 
                cout << "FIN DE PROGRAMA" << endl; 
                limpiaMemoria();
                break;
            default: cout << "OPCION INCORRECTA" << endl;
        }
    } while (opcion != 4);
    
    // Si llegamos aca sin que explote todo, es un milagro :)
    return 0;
}
