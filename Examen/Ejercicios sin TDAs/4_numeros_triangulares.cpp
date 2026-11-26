#include <iostream>

using namespace std;

// Función que genera y muestra los números triangulares
void mostrarNumerosTriangulares(int n) {
    int suma = 0;
    cout << "Los primeros " << n << " numeros triangulares son:" << endl;
    for (int i = 1; i <= n; i++) {
        suma += i;
        cout << "Triangular " << i << ": " << suma << endl;
    }
}

int main() {
    int n;
    // Ingreso y Control de N (1 a 50)
    do {
        cout << "Ingrese un numero N (1 a 50) para generar numeros triangulares: ";
        cin >> n;
        if (n < 1 || n > 50) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 1 || n > 50);

    mostrarNumerosTriangulares(n);

    return 0;
}
