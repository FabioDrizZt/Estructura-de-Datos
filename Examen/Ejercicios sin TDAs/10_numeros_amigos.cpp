#include <iostream>

using namespace std;

// Función genérica que calcula la suma de los divisores propios de un número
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
    int a, b;
    
    // Ingreso y Control de A y B (> 0)
    do {
        cout << "Ingrese el primer numero positivo A: ";
        cin >> a;
        if (a <= 0) cout << "El numero debe ser mayor a 0." << endl;
    } while (a <= 0);
    
    do {
        cout << "Ingrese el segundo numero positivo B: ";
        cin >> b;
        if (b <= 0) cout << "El numero debe ser mayor a 0." << endl;
    } while (b <= 0);

    // Validacion cruzada de sumas de divisores
    int suma_a = sumarDivisoresPropios(a);
    int suma_b = sumarDivisoresPropios(b);
    
    cout << "Suma de divisores de " << a << " = " << suma_a << endl;
    cout << "Suma de divisores de " << b << " = " << suma_b << endl;
    
    if (suma_a == b && suma_b == a) {
        cout << "Los numeros " << a << " y " << b << " SON AMIGOS." << endl;
    } else {
        cout << "Los numeros " << a << " y " << b << " NO SON AMIGOS." << endl;
    }

    return 0;
}
