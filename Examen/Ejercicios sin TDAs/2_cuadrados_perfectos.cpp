#include <iostream>

using namespace std;

// Función para calcular y mostrar los cuadrados
void mostrarCuadrados(int n) {
    for (int k = 1; k <= n; k++) {
        int suma = 0;
        int impar_temp = 1; // comenzamos siempre desde el 1er impar
        cout << k << "^2 = ";
        for (int i = 1; i <= k; i++) {
            suma += impar_temp;
            cout << impar_temp;
            if (i < k) cout << " + ";
            impar_temp += 2;
        }
        cout << " = " << suma << endl;
    }
}

int main() {
    int n;
    // Ingreso y Control de N (1 a 100)
    do {
        cout << "Ingrese un numero N (1 a 100) para calcular cuadrados perfectos: ";
        cin >> n;
        if (n < 1 || n > 100) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 1 || n > 100);

    mostrarCuadrados(n);

    return 0;
}
