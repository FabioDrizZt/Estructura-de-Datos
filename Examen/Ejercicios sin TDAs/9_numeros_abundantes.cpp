#include <iostream>

using namespace std;

// Función que calcula la suma de los divisores propios de un número
int sumarDivisoresPropios(int n) {
    int suma = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            suma += i;
        }
    }
    return suma;
}

int main() {
    int n;
    // Ingreso y Control de N (> 0)
    do {
        cout << "Ingrese un numero entero positivo para evaluar si es abundante: ";
        cin >> n;
        if (n <= 0) {
            cout << "Valor debe ser mayor a 0. Intente nuevamente." << endl;
        }
    } while (n <= 0);

    // Obtener suma de divisores y evaluar
    int suma = sumarDivisoresPropios(n);
    cout << "La suma de los divisores propios de " << n << " es: " << suma << endl;
    
    if (suma > n) {
        cout << "El numero " << n << " ES ABUNDANTE." << endl;
    } else {
        cout << "El numero " << n << " NO ES ABUNDANTE." << endl;
    }

    return 0;
}
