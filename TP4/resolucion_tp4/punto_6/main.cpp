#include <iostream>
#include <stdexcept>
#include <string>

enum Tipo { ESCRIBIR, BORRAR };
const int MAX_OPS = 200;

struct Operacion {
    Tipo tipo;
    std::string texto;
};

struct PilaOperacion {
    Operacion data[MAX_OPS];
    int top;
};

struct Editor {
    std::string doc;
    PilaOperacion undo;
    PilaOperacion redo;
    int maxUndo;
};

static void initPila(PilaOperacion& p) { p.top = -1; }
static bool pilaVacia(const PilaOperacion& p) { return p.top < 0; }
static int pilaSize(const PilaOperacion& p) { return p.top + 1; }
static bool pilaPush(PilaOperacion& p, const Operacion& op) {
    if (p.top + 1 >= MAX_OPS) return false;
    p.data[++p.top] = op;
    return true;
}
static bool pilaPop(PilaOperacion& p, Operacion& op) {
    if (pilaVacia(p)) return false;
    op = p.data[p.top--];
    return true;
}
static bool pilaTop(const PilaOperacion& p, Operacion& op) {
    if (pilaVacia(p)) return false;
    op = p.data[p.top];
    return true;
}

static void clearRedo(Editor& e) {
    Operacion op;
    while (pilaPop(e.redo, op)) {}
}

static void pushUndo(Editor& e, const Operacion& op) {
    if (pilaSize(e.undo) >= e.maxUndo) {
        PilaOperacion aux;
        initPila(aux);
        Operacion tmp;
        while (pilaSize(e.undo) > 1) {
            pilaPop(e.undo, tmp);
            pilaPush(aux, tmp);
        }
        pilaPop(e.undo, tmp);
        while (pilaPop(aux, tmp)) {
            pilaPush(e.undo, tmp);
        }
    }
    pilaPush(e.undo, op);
}

static void escribir(Editor& e, const std::string& t) {
    e.doc += t;
    pushUndo(e, {ESCRIBIR, t});
    clearRedo(e);
}

static void borrar(Editor& e, std::size_t n) {
    if (n > e.doc.size()) throw std::invalid_argument("No se puede borrar mas de lo existente");
    std::string borrado = e.doc.substr(e.doc.size() - n);
    e.doc.erase(e.doc.size() - n);
    pushUndo(e, {BORRAR, borrado});
    clearRedo(e);
}

static void deshacer(Editor& e) {
    Operacion op;
    if (!pilaPop(e.undo, op)) return;
    if (op.tipo == ESCRIBIR) {
        e.doc.erase(e.doc.size() - op.texto.size());
    } else {
        e.doc += op.texto;
    }
    pilaPush(e.redo, op);
}

static void rehacer(Editor& e) {
    Operacion op;
    if (!pilaPop(e.redo, op)) return;
    if (op.tipo == ESCRIBIR) {
        e.doc += op.texto;
    } else {
        e.doc.erase(e.doc.size() - op.texto.size());
    }
    pushUndo(e, op);
}

static void mostrar(const Editor& e) { std::cout << "Documento: \"" << e.doc << "\"\n"; }

int main() {
    Editor e;
    initPila(e.undo);
    initPila(e.redo);
    e.maxUndo = 20;

    escribir(e, "Hola");
    mostrar(e);                 // 1
    escribir(e, " Mundo");
    mostrar(e);                 // 2
    borrar(e, 1);
    mostrar(e);                 // 3
    escribir(e, "!");
    mostrar(e);                 // 4
    deshacer(e);
    mostrar(e);                 // 5
    deshacer(e);
    mostrar(e);                 // 6
    rehacer(e);
    mostrar(e);                 // 7
    escribir(e, "!!!");
    mostrar(e);                 // 8
    borrar(e, 3);
    mostrar(e);                 // 9
    deshacer(e);
    mostrar(e);                 // 10
    rehacer(e);
    mostrar(e);                 // 11

    return 0;
}
