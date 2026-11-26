#include <iostream>

using namespace std;

// Función que genera y muestra los factores primos
void mostrarFactoresPrimos(int n) {
    cout << "Factores primos de " << n << ": ";
    int divisor = 2;
    bool primero = true;
    while (n > 1) {
        if (n % divisor == 0) {
            if (!primero) {
                cout << " x ";
            }
            cout << divisor;
            primero = false;
            n /= divisor;
        } else {
            divisor++;
        }
    }
    cout << endl;
}

int main() {
    int n;
    // Ingreso y Control de N (> 1)
    do {
        cout << "Ingrese un numero entero mayor a 1: ";
        cin >> n;
        if (n <= 1) cout << "El numero debe ser mayor a 1." << endl;
    } while (n <= 1);

    mostrarFactoresPrimos(n);

    return 0;
}
