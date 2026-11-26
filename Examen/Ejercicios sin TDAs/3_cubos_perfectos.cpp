#include <iostream>

using namespace std;

// Función para generar y mostrar los cubos sumando impares continuos
void mostrarCubos(int n) {
    int impar_actual = 1;
    for (int k = 1; k <= n; k++) {
        int suma = 0;
        cout << k << "^3 = ";
        for (int i = 1; i <= k; i++) {
            suma += impar_actual;
            cout << impar_actual;
            if (i < k) cout << " + ";
            impar_actual += 2;
        }
        cout << " = " << suma << endl;
    }
}

int main() {
    int n;
    // Ingreso y Control de N (1 a 100)
    do {
        cout << "Ingrese un numero N (1 a 100) para calcular cubos perfectos: ";
        cin >> n;
        if (n < 1 || n > 100) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 1 || n > 100);

    mostrarCubos(n);

    return 0;
}
