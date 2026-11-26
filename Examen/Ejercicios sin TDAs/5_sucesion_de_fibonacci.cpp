#include <iostream>

using namespace std;

// Función que calcula y muestra los N términos de la sucesión de Fibonacci
void mostrarFibonacci(int n) {
    unsigned long long a = 0, b = 1;
    cout << "Sucesion de Fibonacci (" << n << " terminos):" << endl;
    for (int i = 1; i <= n; i++) {
        cout << a;
        if (i < n) {
            cout << ", ";
        }
        unsigned long long temp = a + b;
        a = b;
        b = temp;
    }
    cout << endl;
}

int main() {
    int n;
    // Ingreso y Control de N (3 a 40)
    do {
        cout << "Ingrese un numero N (3 a 40) para la sucesion de Fibonacci: ";
        cin >> n;
        if (n < 3 || n > 40) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 3 || n > 40);

    mostrarFibonacci(n);

    return 0;
}
