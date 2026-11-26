#include <iostream>

using namespace std;

// Función que verifica si un número es binario (solo 0 y 1)
bool esBinario(long long n) {
    if (n < 0) return false;
    while (n > 0) {
        int digito = n % 10;
        if (digito != 0 && digito != 1) {
            return false;
        }
        n /= 10;
    }
    return true;
}

// Función que convierte de binario a decimal
long long binarioADecimal(long long binario) {
    long long decimal = 0;
    long long potencia_de_2 = 1;

    while (binario > 0) {
        int bit = binario % 10;
        decimal += bit * potencia_de_2;
        potencia_de_2 *= 2;
        binario /= 10;
    }

    return decimal;
}

int main() {
    long long binario;
    // Ingreso y Control de Binario
    bool valido = false;
    do {
        cout << "Ingrese un numero binario (solo 0 y 1): ";
        cin >> binario;
        if (!esBinario(binario)) {
            cout << "Numero invalido. Intente nuevamente." << endl;
        } else {
            valido = true;
        }
    } while (!valido);

    long long decimal = binarioADecimal(binario);
    cout << "El numero binario " << binario << " equivale al decimal " << decimal << endl;

    return 0;
}
