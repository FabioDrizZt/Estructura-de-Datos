#include <iostream>

using namespace std;

// Función que genera y muestra los números oblongos sumando pares
void mostrarOblongos(int n) {
    int suma = 0;
    int par_actual = 2;
    cout << "Los primeros " << n << " numeros oblongos son:" << endl;
    for (int i = 1; i <= n; i++) {
        suma += par_actual;
        cout << "Oblongo " << i << " (Suma hasta " << par_actual << "): " << suma << endl;
        par_actual += 2;
    }
}

int main() {
    int n;
    // Ingreso y Control de N (1 a 50)
    do {
        cout << "Ingrese un numero N (1 a 50) para generar numeros oblongos: ";
        cin >> n;
        if (n < 1 || n > 50) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 1 || n > 50);

    mostrarOblongos(n);

    return 0;
}
