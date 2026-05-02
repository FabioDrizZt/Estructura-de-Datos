#include "stack_char.h"

#include <iostream>

static StackChar crearPilaDemo() {
    StackChar p;
    initStack(p);
    const char* s = "abacad";
    for (int i = 0; s[i] != '\0'; ++i) push(p, s[i]);
    return p;
}

int main() {
    StackChar p = crearPilaDemo();
    std::cout << "Pila original: " << toStringFromBase(p) << '\n';

    std::cout << "a) ContarOcurrencias('a'): " << contarOcurrencias(p, 'a') << '\n';

    StackChar pSinA = p;
    eliminarOcurrencias(pSinA, 'a');
    std::cout << "b) EliminarOcurrencias('a'): " << toStringFromBase(pSinA) << '\n';

    StackChar ordenada;
    initStack(ordenada);
    push(ordenada, 'a');
    push(ordenada, 'b');
    push(ordenada, 'c');
    std::cout << "c) OrdenAscendente([a b c]): "
              << (ordenAscendente(ordenada) ? "true" : "false") << '\n';

    StackChar copia;
    initStack(copia);
    copiarPilaRec(p, copia);
    std::cout << "d) CopiarPila original: " << toStringFromBase(p) << '\n';
    std::cout << "d) CopiarPila copia:    " << toStringFromBase(copia) << '\n';

    return 0;
}
