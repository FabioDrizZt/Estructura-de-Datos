#include <iostream>

using namespace std;

// Función que calcula el factorial de un número n
unsigned long long calcularFactorial(int n) {
    unsigned long long factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }
    return factorial;
}

// Función principal que controla la interacción con el usuario y la muestra descendente
int main() {
    int n;
    // Ingreso y Control de N (1 a 12)
    do {
        cout << "Ingrese un numero N (1 a 12) para calcular factoriales descendentes: ";
        cin >> n;
        if (n < 1 || n > 12) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 1 || n > 12);

    // Iteración y muestra descendente
    cout << "Factoriales descendentes desde " << n << ":" << endl;
    for (int i = n; i >= 1; i--) {
        cout << i << "! = " << calcularFactorial(i) << endl;
    }

    return 0;
}
