#include <iostream>
#include "TAD PILA ESTATICA.h"
using namespace std;
// Cargar el resultado del binario en una cola 
// Permitir mostrar el estado de la pila y la cola
void leerNros(int &nro){
    do{
        cout << "Ingrese cantidad de enteros: ";
        cin >> nro;
        if (nro < 0 || nro  > 255)
            cout << "Error: debe estar entre 0 y 255";
    }while (nro < 0 || nro  > 255); 
    // 2^MaxPila-1 = 2^8-1 = 256-1 = 255   
}

int calcularResto

void cargarPila(tpila &pila, int nro){
    VaciarPila(pila);
    do {
        int resto = nro % 2;
        Apilar(pila, resto);
        nro = nro / 2; // nro/=2;
    } while(nro>0);
}

void cargarPila(tpila &pila, tcola &cola){
    VaciarCola(cola);
    while(!PilaVacia(pila)){
        int aux;
        Desapilar(pila, aux);
        Encolar(cola, aux);
    }
}

void menu(int &op){
    cout << "\n1.- Leer Numero Decimal";
    cout << "\n2.- Cargar Pila";
    cout << "\n3.- Mostrar Pila";
    cout << "\n4.- Cargar Cola";
    cout << "\n5.- Mostrar Cola";
    cout << "\n0.- Salir";
    cout << "\nSeleccione opcion:";
    cin >> op;
}

int main() {
    tpila pila; CrearPila(pila);// definir, iniciar e incluir
    tcola cola; CrearCola(cola);// definir, iniciar e incluir
    int op, nro;
    do {
        menu(op);
        switch(op){
            case 0: cout << "Fin del Programa"; break;
            case 1: leerNro(nro); break;
            case 2: cargarPila(pila, nro); break;
            case 3: Muestra(pila); break;
            case 4: cargarCola(pila, cola); break;
            case 3: Muestra(cola); break;
            default: cout << "OPCION INCORRECTA";
        }
    } while (op!=0);
    return 0;
}

