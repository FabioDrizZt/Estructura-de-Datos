#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

/**
 * TDA mini "Contador" (valor no negativo; operaciones acotadas al contrato del ejemplo).
 * Relaciona el tema con la idea: interfaz publica + estado privado.
 */
struct Contador {
private:
    int valor;

public:
    Contador() : valor(0) {}

    void incrementar() { ++valor; }
    void reiniciar() { valor = 0; }
    int obtener() const { return valor; }
};

/**
 * Otro TDA muy basico para practicar: racionales en forma (num,den) con den != 0.
 */
struct Racional {
private:
    int numerador;
    int denominador;

    static int mcd(int a, int b) {
        a = abs(a); b = abs(b);
        while (b != 0) {
            int t = b;
            b = a % b;
            a = t;
        }
        return a ? a : 1;
    }

public:
    Racional(int n = 0, int d = 1) : numerador(n), denominador(d) {
        if (denominador == 0) {
            cerr << "Precondicion: denominador distinto de 0. Usando den=1.\n";
            denominador = 1;
        }
        simplificar();
    }

    void simplificar() {
        int g = mcd(numerador, denominador);
        numerador /= g;
        denominador /= g;
        if (denominador < 0) {
            numerador *= -1;
            denominador *= -1;
        }
    }

    Racional operator+(const Racional& otro) const {
        int n = numerador * otro.denominador + otro.numerador * denominador;
        int d = denominador * otro.denominador;
        return Racional(n, d);
    }

    friend ostream& operator<<(ostream& os, const Racional& r) {
        os << r.numerador << '/' << r.denominador;
        return os;
    }
};

int main() {
    cout << "=== MODULO 2: TDA (interfaces minima) ===\n\n";

    Contador c;
    cout << "--- Contador ---\n";
    c.incrementar();
    c.incrementar();
    cout << "Valor: " << c.obtener() << '\n';
    c.reiniciar();
    cout << "Tras reiniciar: " << c.obtener() << '\n';

    cout << "\n--- Racional (valor abstracto parte num/den) ---\n";
    Racional a(1, 3);
    Racional b(2, 6);  // 1/3
    cout << "a = " << a << '\n';
    cout << "b = " << b << '\n';
    cout << "a + b = " << (a + b) << '\n';

    return 0;
}
