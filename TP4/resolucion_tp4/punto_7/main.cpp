#include <iostream>
#include <limits>

const int MAX_PESAS = 20;

static void printComb(const int comb[], int combSize) {
    std::cout << "{ ";
    for (int i = 0; i < combSize; ++i) {
        std::cout << comb[i];
        if (i + 1 < combSize) std::cout << ", ";
    }
    std::cout << " }";
}

static void buscarCombinaciones(const int pesas[], int n, int i, int t,
                                int actual[], int tamActual, bool& found) {
    if (t == 0) {
        found = true;
        printComb(actual, tamActual);
        std::cout << '\n';
        return;
    }
    if (i == n || t < 0) return;

    actual[tamActual] = pesas[i];
    buscarCombinaciones(pesas, n, i + 1, t - pesas[i], actual, tamActual + 1, found);
    buscarCombinaciones(pesas, n, i + 1, t, actual, tamActual, found);
}

static void copiarArray(const int origen[], int destino[], int n) {
    for (int i = 0; i < n; ++i) destino[i] = origen[i];
}

static void buscarMinCantidad(const int pesas[], int n, int i, int t,
                              int actual[], int tamActual,
                              int mejor[], int& tamMejor) {
    if (t == 0) {
        if (tamMejor == -1 || tamActual < tamMejor) {
            tamMejor = tamActual;
            copiarArray(actual, mejor, tamActual);
        }
        return;
    }
    if (i == n || t < 0) return;

    actual[tamActual] = pesas[i];
    buscarMinCantidad(pesas, n, i + 1, t - pesas[i], actual, tamActual + 1, mejor, tamMejor);
    buscarMinCantidad(pesas, n, i + 1, t, actual, tamActual, mejor, tamMejor);
}

int main() {
    int pesas[] = {1, 3, 5, 7, 9, 11};
    int n = 6;
    int objetivos[] = {20, 14};

    for (int i = 0; i < 2; ++i) {
        int t = objetivos[i];
        std::cout << "Objetivo T = " << t << '\n';
        std::cout << "Combinaciones que equilibran:\n";
        int actual[MAX_PESAS];
        bool found = false;
        buscarCombinaciones(pesas, n, 0, t, actual, 0, found);
        if (!found) std::cout << "No hay combinaciones.\n";

        int mejor[MAX_PESAS];
        int tamMejor = -1;
        buscarMinCantidad(pesas, n, 0, t, actual, 0, mejor, tamMejor);
        std::cout << "Combinacion con menor cantidad de pesas: ";
        if (tamMejor == -1) {
            std::cout << "no existe";
        } else {
            printComb(mejor, tamMejor);
        }
        std::cout << "\n\n";
    }

    return 0;
}
