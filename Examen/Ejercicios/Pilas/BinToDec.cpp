#include <iostream>
#include <cmath>
#include 'TAD PILA ESTATICA.h'
using namespace std;

void leerNros(tpila &pila){
    int digito, exp = 0;
    VaciarPila(pila);
    do{
        cout << "Ingrese digito (0 o 1, para salir cualquier otro): ";
        cin >> digito;
        if (digito == 0 || digito  == 1){
            Apilar(pila, digito);
            Encolar(exp);
            exp++;
        }
    }while ((digito == 0 || digito  == 1) && !PilaLlena(pila));
}

void menu(int &op){
    cout << "\n1.- Leer digitos bin en pila";
    cout << "\n2.- Mostrar Pila";
    cout << "\n3.- Mostrar Decimal";
    cout << "\n0.- Salir";
    cout << "\nSeleccione opcion:";
    cin >> op;
}

void mostrarDecimal(tpila pila){
    int decimal = 0;
    while(!PilaVacia(pila)){
        int digito;        
        int exp;
        Desencolar(cola, exp);
        Desapilar(pila, digito);
        decimal += digito * pow(2, exp) // #include <cmath>        
    }
    cout << "\nEl nro en decimal es: " << decimal;
}

int main() {
    tpila pila; CrearPila(pila); // def, inicializar e incluir arriba
    tcola cola; CrearCola(cola);  // def, inicializar e incluir arriba
    int op;
    do {
        menu(op);
        switch(op){
            case 0: cout << "Fin del Programa"; break;
            case 1: leerNros(pila,cola); /* cout << "nro: " << nro */ break;
            case 2: Muestra(pila); Muestra(cola) break; // Función del TAD   
            case 3: mostrarDecimal(pila, cola); break;          
            default: cout << "OPCION INCORRECTA";
        }
    } while (op!=0);
    return 0;
}