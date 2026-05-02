#include <iostream>
#include <string>
using namespace std;

struct Alumno {
    int legajo;
    string nombre;
    double nota;
};

void mostrarAlumno(const Alumno& a) {
    cout << a.legajo << " - " << a.nombre << " - " << a.nota << '\n';
}

struct Punto {
    int x;
    int y;

    explicit Punto(int v) : x(v), y(v) {}
};

int main() {
    cout << "=== MODULO 0 - Structs y archivos ===\n";

    Alumno a{101, "Ana", 8.5};
    mostrarAlumno(a);

    Punto p(3);
    cout << "Punto inicializado con constructor: (" << p.x << ", " << p.y << ")\n";

    cout << "\nAcceso a campos con punto: a.nombre = " << a.nombre << '\n';

    return 0;
}
