#include <iostream>

using namespace std;

// Función que cuenta la cantidad de dígitos de un número
int contarDigitos(int n) {
    int contador = 0;
    while (n > 0) {
        contador++;
        n /= 10;
    }
    return contador;
}

// Función que calcula la base elevada a la potencia de exponente
long long calcularPotencia(int base, int exponente) {
    long long resultado = 1;
    for (int i = 0; i < exponente; i++) {
        resultado *= base;
    }
    return resultado;
}

int main() {
    int n;
    // Ingreso y Control de N (> 0)
    do {
        cout << "Ingrese un numero entero positivo para evaluar si es de Armstrong: ";
        cin >> n;
        if (n <= 0) cout << "El numero debe ser mayor a 0." << endl;
    } while (n <= 0);

    int num_digitos = contarDigitos(n);
    int temp = n;
    long long suma = 0;

    // Descomposición y cálculo de suma
    while (temp > 0) {
        int digito = temp % 10;
        suma += calcularPotencia(digito, num_digitos);
        temp /= 10;
    }

    if (suma == n) {
        cout << "El numero " << n << " ES un Numero de Armstrong." << endl;
    } else {
        cout << "El numero " << n << " NO ES un Numero de Armstrong." << endl;
    }

    return 0;
}
