#include <iostream>
#include 'TAD PILA ESTATICA.h'
using namespace std;

void leerNro(int &nro){
    do{
        cout << "Ingrese cantidad de enteros: ";
        cin >> nro;
        if (nro < 0 || nro  > 255)
            cout << "Error: debe estar entre 0 y 255";
    }while (nro < 0 || nro  > 255); // 2^MaxPila-1 = 256-1 = 255
}

void menu(int &op){
    cout << "\n1.- Leer nro";
    cout << "\n2.- cargarPila";
    cout << "\n3.- Mostrar Pila/Binario";
    cout << "\n0.- Salir";
    cout << "\nSeleccione opcion:";
    cin >> op;
}

void cargarPila(tpila &pila, int nro){
    VaciarPila(pila);
    do {
        int resto = nro % 2;
        Apilar(pila, resto);
        nro = nro / 2 ; // nro /= 2;
    } while(nro != 0);
}

void cargarCola(tpila &pila, tcola &cola){
    while(!PilaVacia(pila)) {
        int aux;
        Desapilar(pila, aux);
        Encolar(cola, aux);
    }
}

int main() {
    tpila pila; CrearPila(pila); // def, inicializar e incluir arriba
    tcola cola; CrearCola(cola); // def, inicializar e incluir arriba
    int op, nro;
    do {
        menu(op);
        switch(op){
            case 0: cout << "Fin del Programa"; break;
            case 1: leerNro(nro); /* cout << "nro: " << nro */ break;
            case 2: cargarPila(pila, nro); break;
            case 3: cargarCola(pila, cola); break;
            case 3: Muestra(cola); break; // Función del TAD            
            default: cout << "OPCION INCORRECTA";
        }
    } while (op!=0);
    return 0;
}