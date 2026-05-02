#ifndef PILA_HPP
#define PILA_HPP

struct Pila {
private:
    int* datos;
    int cantidad;
    int capacidad;

    void asegurarCapacidad(int minima);

public:
    Pila();
    ~Pila();
    void apilar(int v);
    void desapilar();
    int tope() const;
    bool vacia() const;
};

#endif
