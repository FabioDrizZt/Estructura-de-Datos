#include <iostream>

using namespace std;

// Función que verifica si un número es primo
bool esPrimo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// Función que busca y muestra N pares de primos gemelos
void buscarPrimosGemelos(int n) {
    int pares_encontrados = 0;
    int numero_actual = 3;

    while (pares_encontrados < n) {
        if (esPrimo(numero_actual) && esPrimo(numero_actual + 2)) {
            pares_encontrados++;
            cout << "Par " << pares_encontrados << ": (" << numero_actual << ", " << numero_actual + 2 << ")" << endl;
        }
        numero_actual += 2; // Solo evaluar números impares
    }
}

int main() {
    int n;
    // Ingreso y Control de N (> 0)
    do {
        cout << "Ingrese la cantidad N de pares de primos gemelos a encontrar: ";
        cin >> n;
        if (n <= 0) cout << "El valor debe ser mayor a 0." << endl;
    } while (n <= 0);

    buscarPrimosGemelos(n);

    return 0;
}
