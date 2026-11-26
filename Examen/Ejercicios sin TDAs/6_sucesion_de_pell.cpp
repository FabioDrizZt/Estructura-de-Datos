#include <iostream>

using namespace std;

// Función que calcula y muestra los N términos de la sucesión de Pell
void mostrarPell(int n) {
    long long p_ant2 = 0;
    long long p_ant1 = 1;
    cout << "Sucesion de Pell (" << n << " terminos):" << endl;
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            cout << p_ant2;
        } else if (i == 2) {
            cout << " - " << p_ant1;
        } else {
            long long p_actual = 2 * p_ant1 + p_ant2;
            cout << " - " << p_actual;
            p_ant2 = p_ant1;
            p_ant1 = p_actual;
        }
    }
    cout << endl;
}

int main() {
    int n;
    // Ingreso y Control de N (1 a 20)
    do {
        cout << "Ingrese un numero N (1 a 20) para la sucesion de Pell: ";
        cin >> n;
        if (n < 1 || n > 20) {
            cout << "Valor fuera de rango. Intente nuevamente." << endl;
        }
    } while (n < 1 || n > 20);

    mostrarPell(n);

    return 0;
}
