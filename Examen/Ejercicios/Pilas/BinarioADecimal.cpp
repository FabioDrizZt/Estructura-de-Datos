#include <iostream>
#include <cmath>
#include "TAD PILA ESTATICA.h"
using namespace std;

void cargarDatos(tpila &pila, tcola &cola){
    int digito, exp = 0;
    VaciarPila(pila);
    VaciarCola(cola);    
    do{
        cout << "Ingrese digitos binarios u otro para salir: ";
        cin >> digito;
        if (digito == 0 || digito  == 1){
            Apilar(pila, digito);
            Encolar(cola, exp);
            exp++;
        }
    }while ((digito == 0 || digito  == 1) && !PilaLlena(pila));
}

void convertirDecimal(tpila pila){
    int decimal =  0;
    while (!Vacia(pila)){
        int digito; int exp;
        Desapilar(pila, digito);
        Desencolar(cola, exp);
        decimal += digito * pow(2, exp); // include <cmath>
    }
    cout << "\nEl número en decimal es: " << decimal;
}

void menu(int &op){
    cout << "\n1.- Cargar Pila";
    cout << "\n2.- Mostrar Pila";
    cout << "\n3.- Convertir Decimal";
    cout << "\n0.- Salir";
    cout << "\nSeleccione opcion:";
    cin >> op;
}

int main() {
    tpila pila; CrearPila(pila);// definir, iniciar e incluir
    tpila cola; CrearCola(cola);// definir, iniciar e incluir
    int op;
    do {
        menu(op);
        switch(op){
            case 0: cout << "Fin del Programa"; break;
            case 1: cargarDatos(pila,cola); break;
            case 2: Muestra(pila); Muestra(cola); break; // Incluido en el TAD
            case 3: convertirDecimal(pila, cola); break;
            default: cout << "OPCION INCORRECTA";
        }
    } while (op!=0);
    return 0;
}

