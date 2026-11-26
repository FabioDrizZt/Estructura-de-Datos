#include <iostream>

using namespace std;

// Función que genera y muestra la secuencia de Collatz
void mostrarCollatz(long long n) {
    cout << "Secuencia de Collatz para " << n << ":" << endl;
    cout << n;
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        cout << " -> " << n;
    }
    cout << endl;
}

int main() {
    long long n;
    // Ingreso y Control de N (> 0)
    do {
        cout << "Ingrese un numero entero positivo para la sucesion de Collatz: ";
        cin >> n;
        if (n <= 0) {
            cout << "Valor debe ser mayor a 0. Intente nuevamente." << endl;
        }
    } while (n <= 0);

    mostrarCollatz(n);

    return 0;
}
