#ifndef LISTA_DOBLE_CIRCULAR_HPP
#define LISTA_DOBLE_CIRCULAR_HPP

struct ListaDobleCircular {
private:
    struct Nodo {
        int dato;
        Nodo* ant;
        Nodo* sig;
        explicit Nodo(int v) : dato(v), ant(this), sig(this) {}
    };
    Nodo* cabeza;

public:
    ListaDobleCircular();
    ~ListaDobleCircular();
    void insertar(int v);
    void imprimirDesdeCabeza() const;
};

#endif
