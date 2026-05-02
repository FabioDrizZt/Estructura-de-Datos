#ifndef VECTOR_ENTEROS_HPP
#define VECTOR_ENTEROS_HPP

struct VectorEnteros {
private:
    int* datos;
    int cantidad;
    int capacidad;

    void asegurarCapacidad(int minima);

public:
    VectorEnteros();
    ~VectorEnteros();
    void agregar(int x);
    int obtener(int i) const;
    int tamanio() const;
};

#endif
