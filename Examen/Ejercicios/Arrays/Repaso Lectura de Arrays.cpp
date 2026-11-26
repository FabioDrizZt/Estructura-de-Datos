#include <iostream>
using namespace std;

int main() {
    int enteros[20];
    char palabra[20];
    int op, cantInt;
    do {
        menu(op);
        switch(op){
            case 0: cout << "Fin del Programa"; break;
            case 1: leerNros(enteros, cantInt); break;
            case 2: leerPalabra(palabra); break;
            case 3: mostrarNros(enteros, cantInt); break;
            case 4: mostrarPalabra(palabra); break;
            default: cout << "OPCION INCORRECTA";
        }
    } while (op!=0);
    return 0;
}

void menu(int &op){
    cout << "\n1.- Leer nros";
    cout << "\n2.- Leer Palabra";
    cout << "\n3.- Mostrar Nros";
    cout << "\n4.- Mostrar Letras";
    cout << "\n0.- Salir";
    cout << "\nSeleccione opcion:";
    cin >> op;
}

void leerNros(int enteros[], int &cantInt){
    do{
        cout << "Ingrese cantidad de enteros: ";
        cin >> cantInt;
        if (cantInt < 0 || cantInt  > 20)
            cout << "Error: debe estar entre 0 y 20";
    }while (cantInt < 0 || cantInt  > 20);
    for(int i=0; i<cantInt; i++){
        cout << "Ingrese el nro " << i << ": ";
        cin >> enteros[i];
    }
}

void leerPalabra(char &palabra[]){
    cin.ignore();
    cout << "Ingrese la palabra";
    cin.getline(palabra, 20);
}

void leerPalabras(tlistaD &LDE){
    char palabra[20];
    do{
        cin.ignore();
        cout << "Ingrese la palabra ( enter para salir)";
        cin.getline(palabra, 20);
        if (strcmp(palabra, "\n") != 0){
            InsertarFinal(LDE, palabra);   
        }
    }while(strcmp(palabra, "\n") != 0)
}

void mostrarNros(int enteros[], int cantInt) {
    bool ascendente;
    char opc;
    do {
        cout << "Dese leer de forma [A]scendente o [D]escentente?"
        cin >> opc;
    } while (opc != 'A' && opc != 'D');
    ascendente = opc == 'A';
    if (ascendente) {
        for(int i=0; i<cantInt; i++) {
            cout << enteros[i] << " ";
        }
    } else {
        for(int i=cantInt; i>=0; i--) {
            cout << enteros[i] << " ";
        }
    }
}

void mostrarPalabra(char palabra[]) {
    for(int i=0; palabra[i] != '\0'; i++) {
        cout << palabra[i] << " ";
    }
}


bool vocal(char c){
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}