#ifndef LISTA_SIMPLE_HPP
#define LISTA_SIMPLE_HPP

struct ListaSimple {
private:
    struct Nodo {
        int dato;
        Nodo* sig;
        explicit Nodo(int v) : dato(v), sig(nullptr) {}
    };
    Nodo* cabeza;

public:
    ListaSimple();
    ~ListaSimple();
    void insertarInicio(int v);
    void insertarFinal(int v);
    bool buscar(int v) const;
    void imprimir() const;
};

#endif
