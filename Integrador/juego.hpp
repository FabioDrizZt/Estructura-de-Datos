#ifndef JUEGO_H
#define JUEGO_H

#include <cstring>
#include <cstdlib>
#include <iostream>

#include "utilidades.hpp"
#include "tda/tdaCamino.hpp"
#include "tda/tdaPila.hpp"
#include "tda/tdaArbolBusquedaBinario.hpp"
#include "jugador.hpp"

using namespace std;

// Prototipos principales
void iniciaMenuJuego(); // Muestra el menu (alta paja hacer menus en c++)
void limpiaMemoria(); // Para que no me baje puntos la profe 

// Variables Globales del Modulo (si, ya se que son malas practicas pero bueno, perdon)
Jugador j1, j2;
bool jugadores_seleccionados = false;
LDE camino_lde;
NodoABB* abb_numeros = nullptr;
bool camino_generado = false;

// Struct gigante para guardar todo lo del jugador durante la partida
struct EstadoJugador {
    Jugador datos; // los datos que vienen del archivo
    NodoCamino* posicionActual; // donde esta parado ahora el chabon
    NodoPila* historial; // pila para volver atras (me costo entender como funcionaba)
    int malignos_pisados;
    int ultimo_valor;
    bool inmunidad;
    bool retrocedio;
    int direccion; 
    bool terminado;
    bool perdio;
    NodoCamino* nodo_inicio;
    NodoCamino* nodo_fin;
};

// Funcion para elegir los jugadores (espero que no elijan al mismo 2 veces)
void seleccionaJugadores() {
    if (seleccionaJugador(j1, (char*)"\nSeleccione el Jugador 1:")) {
        if (seleccionaJugador(j2, (char*)"\nSeleccione el Jugador 2:")) {
            if (strcmp(j1.nick, j2.nick) == 0) {
                cout << "Error: Un jugador no puede enfrentarse a si mismo." << endl;
                jugadores_seleccionados = false;
            } else {
                jugadores_seleccionados = true;
                cout << "Jugadores seleccionados exitosamente." << endl;
            }
        }
    }
}

// Hace la secuencia de Fibonacci para las minas (tuve que googlear la serie)
void generaPatronMinas(int estados[], int tamanio, int dir) {
    int fib[5] = {1, 2, 3, 5, 8};
    int fib_idx = 0;
    if (dir == 0) {
        int pos = 1;
        while (pos < tamanio - 1) {
            int cantidad = fib[fib_idx];
            for (int i = 0; i < cantidad && pos < tamanio - 1; i++) {
                estados[pos] = 1;
                pos++;
            }
            if (pos < tamanio - 1) { estados[pos] = 0; pos++; }
            fib_idx = (fib_idx + 1) % 5;
        }
    } else {
        int pos = tamanio - 2;
        while (pos > 0) {
            int cantidad = fib[fib_idx];
            for (int i = 0; i < cantidad && pos > 0; i++) {
                estados[pos] = 1;
                pos--;
            }
            if (pos > 0) { estados[pos] = 0; pos--; }
            fib_idx = (fib_idx + 1) % 5;
        }
    }
}

// Llena el camino con baldosas 
void poblaCamino(int estados[], int tamanio) {
    for (int i = 0; i < tamanio; i++) {
        if (estados[i] == 1) {
            int num;
            do {
                num = rand() % 4999 + 1; // [1:4999]
            } while (buscarABB(abb_numeros, num));
            insertarABB(abb_numeros, num);
            insertarFinalLDE(camino_lde, 1, num);
        } else {
            insertarFinalLDE(camino_lde, 0, 0);
        }
    }
}

// La funcion principal que arma todo el mapa, no tocar mucho por las dudas
void generaYminaCamino() {
    if (camino_generado) {
        destruirLDE(camino_lde);
        destruirABB(abb_numeros);
    }
    
    inicializarLDE(camino_lde);
    abb_numeros = nullptr;
    
    int tamanio = rand() % 21 + 30; // Numero magico 30 a 50, ni idea por que la profe pidio esto
    int estados[60] = {0}; // lo hice un poco mas grande por las dudas de que se desborde
    int dir = rand() % 2; 
    
    generaPatronMinas(estados, tamanio, dir);
    poblaCamino(estados, tamanio);
    
    camino_generado = true;
    cout << "CAMINO MINADO" << endl;
    if (dir == 0) {
        cout << "Direccion de minado: de izquierda a derecha" << endl;
    } else {
        cout << "Direccion de minado: de derecha a izquierda" << endl;
    }
    
    char clave[20];
    cout << "Ingrese clave de administrador para mostrarlo (admin): ";
    cin >> clave;
    // re segura la contrasenia de administrador jajaja
    if (strcmp(clave, "admin") == 0) {
        cout << "Camino: ";
        NodoCamino* aux = camino_lde.inicio;
        while (aux != nullptr) {
            if (aux->estado == 1) cout << "[" << aux->valor << "] ";
            else cout << "[_] ";
            aux = aux->sig;
        }
        cout << endl;
    }
}

// Mueve al tipito por el camino (a veces se me salia del mapa antes de arreglar esto)
void mueveJugador(EstadoJugador &p, int pasos) {
    if (pasos > 0) {
        for (int i = 0; i < pasos; i++) {
            if (p.direccion == 1) {
                if (p.posicionActual->sig != nullptr) p.posicionActual = p.posicionActual->sig;
            } else {
                if (p.posicionActual->ant != nullptr) p.posicionActual = p.posicionActual->ant;
            }
        }
    } else {
        pasos = -pasos;
        for (int i = 0; i < pasos; i++) {
            if (p.direccion == 1) {
                if (p.posicionActual->ant != nullptr) p.posicionActual = p.posicionActual->ant;
            } else {
                if (p.posicionActual->sig != nullptr) p.posicionActual = p.posicionActual->sig;
            }
        }
    }
}
// Imprime por donde va el loco con una flechita que apunta hacia donde va
void muestraCaminoJugador(EstadoJugador& p) {
    cout << "Posicion actual de " << p.datos.nick << ":" << endl;
    NodoCamino* aux = camino_lde.inicio;
    while (aux != nullptr) {
        if (aux == p.posicionActual) {
            if (p.direccion == 1) {
                if (aux->estado == 1) cout << "->[" << aux->valor << "] ";
                else cout << "->[_] ";
            } else {
                if (aux->estado == 1) cout << "[" << aux->valor << "]<- ";
                else cout << "[_]<- ";
            }
        } else {
            if (aux->estado == 1) cout << "[" << aux->valor << "] ";
            else cout << "[_] ";
        }
        aux = aux->sig;
    }
    cout << endl;
}

void procesaTurno(EstadoJugador& p);

// Suma los puntos de la pila (odio tener que desapilar y volver a apilar todo)
void sumaPuntajeParcial(EstadoJugador& p) {
    int suma_parcial = 0;
    int ptos_baldosas_parcial = 0;
    NodoPila* aux_pila = p.historial;
    while (aux_pila != nullptr) {
        if (aux_pila->estado == 1) suma_parcial += aux_pila->valor;
        else ptos_baldosas_parcial += 10;
        aux_pila = aux_pila->sig;
    }
    
    int pts_actuales = ptos_baldosas_parcial;
    if (suma_parcial <= 1500) pts_actuales += 10;
    else if (suma_parcial <= 3500) pts_actuales += 20;
    else if (suma_parcial <= 5000) pts_actuales += 25;
    else pts_actuales += 30;

    cout << "Puntaje acumulado de " << p.datos.nick << ": " << pts_actuales << " pts (Suma num: " << suma_parcial << ")" << endl;
}

// La magia de las baldosas pasa por aca (basicamente un if gigante)
void aplicaEfectoBaldosa(EstadoJugador& p, int est, int val) {
    if (est == 1) {
        if (esPrimo(val)) {
            if (p.inmunidad) {
                cout << "Cayo en " << val << " (MALIGNO) pero tiene INMUNIDAD! Tira el dado de nuevo." << endl;
                p.inmunidad = false;
                procesaTurno(p); 
                return;
            } else {
                p.malignos_pisados++;
                cout << "Cayo en " << val << " (MALIGNO)! Pierde el progreso." << endl;
                if (p.malignos_pisados >= 3) {
                    // F en el chat por este jugador :(
                    cout << "Ha pisado 3 malignos. PIERDE LA PARTIDA!" << endl;
                    p.perdio = true;
                } else {
                    p.posicionActual = p.nodo_inicio;
                    vaciarPila(p.historial);
                    apilar(p.historial, p.posicionActual->estado, p.posicionActual->valor);
                    p.retrocedio = true;
                    p.ultimo_valor = 0;
                }
            }
        }
        else if (esCapicua(val)) {
            // Re salado caer justo en un capicua
            cout << "Cayo en " << val << " (CAPICUA)! Retrocede 2 baldosas." << endl;
            p.retrocedio = true;
            mueveJugador(p, -2);
            apilar(p.historial, p.posicionActual->estado, p.posicionActual->valor);
            p.ultimo_valor = val;
            p.inmunidad = false;
        }
        else if (esPerfecto(val)) {
            cout << "Cayo en " << val << " (PERFECTO)! Avanza 3 baldosas." << endl;
            mueveJugador(p, 3);
            apilar(p.historial, p.posicionActual->estado, p.posicionActual->valor);
            p.ultimo_valor = val;
            p.inmunidad = false;
        }
        else if (sonAmigos(val, p.ultimo_valor)) {
            cout << "Cayo en " << val << " (AMIGO de " << p.ultimo_valor << ")! Otorga inmunidad." << endl;
            p.inmunidad = true;
            p.ultimo_valor = val;
        }
        else {
            cout << "Cayo en " << val << " (COMUN)." << endl;
            p.ultimo_valor = val;
            p.inmunidad = false;
        }
    } else {
        cout << "Cayo en baldosa vacia." << endl;
        p.ultimo_valor = 0;
        p.inmunidad = false;
    }
}

// Aca es donde tiran el dado y se mueve
void procesaTurno(EstadoJugador& p) {
    if (p.terminado || p.perdio) return;
    
    int dado = rand() % 6 + 1;
    cout << "Jugador " << p.datos.nick << " saca un " << dado << " en el dado." << endl;
    
    mueveJugador(p, dado);
    
    int est = p.posicionActual->estado;
    int val = p.posicionActual->valor;
    
    apilar(p.historial, est, val);
    
    aplicaEfectoBaldosa(p, est, val);
    
    if (p.posicionActual == p.nodo_fin) {
        cout << p.datos.nick << " ha llegado al final del camino!" << endl;
        p.terminado = true;
    }
    
    sumaPuntajeParcial(p);
    muestraCaminoJugador(p);
}

// Saca la cuenta final, matematicas a marzo
void evaluaPuntajeFinal(EstadoJugador& p) {
    if (p.perdio) {
        p.datos.puntaje = p.datos.puntaje - (p.datos.puntaje * 5 / 100);
        p.datos.caminos_invictos = 0;
        cout << p.datos.nick << " perdio. Puntaje penalizado. Total: " << p.datos.puntaje << endl;
    } else {
        int suma = 0;
        int ptos_baldosas = 0;
        
        NodoPila* aux = p.historial;
        while (aux != nullptr) {
            if (aux->estado == 1) {
                suma += aux->valor;
            } else {
                ptos_baldosas += 10;
            }
            aux = aux->sig;
        }
        
        int pts_ganados = ptos_baldosas;
        if (suma <= 1500) pts_ganados += 10;
        else if (suma <= 3500) pts_ganados += 20;
        else if (suma <= 5000) pts_ganados += 25;
        else pts_ganados += 30;
        
        if (!p.retrocedio && p.terminado) {
            cout << p.datos.nick << " atraveso sin retroceder! BONUS X2" << endl;
            pts_ganados *= 2;
        }
        
        p.datos.puntaje += pts_ganados;
        
        if (p.malignos_pisados == 0 && p.terminado) {
            p.datos.caminos_invictos++;
            if (p.datos.caminos_invictos >= 2) {
                strcpy(p.datos.categoria, "Senior");
                cout << p.datos.nick << " ascendio a categoria Senior!" << endl;
            }
        } else {
            p.datos.caminos_invictos = 0;
        }
        
        cout << p.datos.nick << " obtiene " << pts_ganados << " puntos. Total: " << p.datos.puntaje << endl;
    }
    actualizaJugador(p.datos);
}

// Sortea quien arranca y de que lado
void definePuntoPartidaYTurnos(int& punto_partida, int& turno_inicial, bool& p1_elige) {
    bool j1_senior = (strcmp(j1.categoria, "Senior") == 0);
    bool j2_senior = (strcmp(j2.categoria, "Senior") == 0);
    
    p1_elige = true;
    if (j1_senior || j2_senior) {
        Jugador* senior = nullptr;
        if (j1_senior) {
            senior = &j1;
            p1_elige = true;
        } else {
            senior = &j2;
            p1_elige = false;
        }
        cout << "\nEl jugador Senior " << senior->nick << " elige:" << endl;
        cout << "Punto de partida (0: Izquierda, 1: Derecha): ";
        cin >> punto_partida;
        cout << "Quien inicia (1: Jugador 1, 2: Jugador 2): ";
        cin >> turno_inicial;
    } else {
        punto_partida = rand() % 2;
        turno_inicial = rand() % 2 + 1;
        cout << "\nNinguno es Senior. Se asignan datos aleatorios." << endl;
        cout << "Punto de partida asignado al Jugador 1: ";
        if (punto_partida == 0) {
            cout << "Izquierda";
        } else {
            cout << "Derecha";
        }
        cout << endl;
        cout << "Inicia el jugador: " << turno_inicial << endl;
    }
}

// Pone todo en cero antes de arrancar (re importante para que no queden cosas de la partida anterior)
void configuraPosicionesIniciales(EstadoJugador& p1, EstadoJugador& p2, int punto_partida, bool p1_elige) {
    p1.datos = j1; p2.datos = j2;
    inicializarPila(p1.historial); inicializarPila(p2.historial);
    p1.malignos_pisados = 0; p2.malignos_pisados = 0;
    p1.ultimo_valor = 0; p2.ultimo_valor = 0;
    p1.inmunidad = false; p2.inmunidad = false;
    p1.retrocedio = false; p2.retrocedio = false;
    p1.terminado = false; p2.terminado = false;
    p1.perdio = false; p2.perdio = false;
    
    int p1_punto;
    int p2_punto;
    if (p1_elige) {
        p1_punto = punto_partida;
        p2_punto = 1 - punto_partida;
    } else {
        p1_punto = 1 - punto_partida;
        p2_punto = punto_partida;
    }

    if (p1_punto == 0) {
        p1.nodo_inicio = camino_lde.inicio; p1.nodo_fin = camino_lde.fin; p1.direccion = 1;
    } else {
        p1.nodo_inicio = camino_lde.fin; p1.nodo_fin = camino_lde.inicio; p1.direccion = -1;
    }

    if (p2_punto == 0) {
        p2.nodo_inicio = camino_lde.inicio; p2.nodo_fin = camino_lde.fin; p2.direccion = 1;
    } else {
        p2.nodo_inicio = camino_lde.fin; p2.nodo_fin = camino_lde.inicio; p2.direccion = -1;
    }
    
    cout << "\n--- POSICIONES INICIALES ---" << endl;
    cout << p1.datos.nick << " inicia en: ";
    if (p1_punto == 0) {
        cout << "IZQUIERDA";
    } else {
        cout << "DERECHA";
    }
    cout << endl;
    cout << p2.datos.nick << " inicia en: ";
    if (p2_punto == 0) {
        cout << "IZQUIERDA";
    } else {
        cout << "DERECHA";
    }
    cout << endl;
    cout << "----------------------------\n" << endl;
    
    p1.posicionActual = p1.nodo_inicio;
    p2.posicionActual = p2.nodo_inicio;
    
    apilar(p1.historial, 0, 0); 
    apilar(p2.historial, 0, 0); 
}

// El loop principal del juego (no se como funciona muy bien pero anda)
void iniciaJuego() {
    if (!jugadores_seleccionados) {
        cout << "Debe seleccionar los jugadores primero." << endl;
        return;
    }
    if (!camino_generado) {
        cout << "Debe generar el camino primero." << endl;
        return;
    }
    
    int turno_inicial = 1; 
    int punto_partida = 0; 
    bool p1_elige = true;
    
    definePuntoPartidaYTurnos(punto_partida, turno_inicial, p1_elige);
    
    EstadoJugador p1, p2;
    configuraPosicionesIniciales(p1, p2, punto_partida, p1_elige);
    
    int turno_actual = turno_inicial;
    
    while (!p1.terminado && !p1.perdio && !p2.terminado && !p2.perdio) {
        cout << "\n-----------------------" << endl;
        if (turno_actual == 1) {
            cout << "Turno de " << p1.datos.nick << ":" << endl;
            procesaTurno(p1);
            if (!p1.terminado && !p1.perdio) turno_actual = 2;
        } else {
            cout << "Turno de " << p2.datos.nick << ":" << endl;
            procesaTurno(p2);
            if (!p2.terminado && !p2.perdio) turno_actual = 1;
        }
        
        char c[10];
        cout << "Ingrese 'c' para continuar: ";
        cin >> c;
    }
    
    if (p1.terminado && !p2.terminado) p2.perdio = true;
    else if (p2.terminado && !p1.terminado) p1.perdio = true;
    
    cout << "\n=== PARTIDA FINALIZADA ===" << endl;
    evaluaPuntajeFinal(p1);
    evaluaPuntajeFinal(p2);
    
    vaciarPila(p1.historial);
    vaciarPila(p2.historial);
    
    camino_generado = false;
    destruirLDE(camino_lde);
    destruirABB(abb_numeros);
}

// TODO: ponerle colores al menu despues (si me da el tiempo)
void iniciaMenuJuego() {
    int op; // la op del menu
    do {
        cout << "\n=== Menu Jugar ===" << endl;
        cout << "1- Seleccionar jugadores" << endl;
        cout << "2- Generar/Minar Camino" << endl;
        cout << "3- Iniciar Juego" << endl;
        cout << "4- Regresar" << endl;
        cout << "Opcion: ";
        if (!(cin >> op)) {
            // para que no se rompa si ponen una letra
            cin.clear();
            char dummy[100];
            cin >> dummy;
            op = -1; // -1 porque si, rompe el switch y va al default
        }
        
        switch(op) {
            case 1: seleccionaJugadores(); break; // llama a la funcion de los jugadores
            case 2: generaYminaCamino(); break; // esta me costo una banda
            case 3: iniciaJuego(); break; // VAMO A JUGAR
            case 4: break;
            default: cout << "OPCION INCORRECTA" << endl;
        }
    } while (op != 4);
}

// Borra todo para que la profe no me ponga un 1
void limpiaMemoria() {
    if (camino_generado) {
        destruirLDE(camino_lde);
        destruirABB(abb_numeros);
        camino_generado = false;
    }
}

#endif
