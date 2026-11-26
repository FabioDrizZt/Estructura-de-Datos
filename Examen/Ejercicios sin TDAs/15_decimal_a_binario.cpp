#include <iostream>
#include <string>

using namespace std;

// Función que convierte de decimal a binario
string decimalABinario(long long n) {
    if (n == 0) return "0";
    
    string binario = "";
    while (n > 0) {
        int resto = n % 2;
        // Convertimos el bit a caracter y lo agregamos al inicio del string
        binario = (resto == 1 ? "1" : "0") + binario;
        n /= 2;
    }
    return binario;
}

int main() {
    long long decimal;
    // Ingreso y Control de Decimal
    do {
        cout << "Ingrese un numero entero positivo en base 10: ";
        cin >> decimal;
        if (decimal < 0) {
            cout << "El numero debe ser positivo." << endl;
        }
    } while (decimal < 0);

    string binario = decimalABinario(decimal);
    cout << "El numero decimal " << decimal << " equivale al binario " << binario << endl;

    return 0;
}
