#include <iostream>

int recursion(int n) {
    if (n <= 0) {
        return 0;
    }
    return recursion(n - 2) + n;
}

int recursionIterativa(int n) {
    int suma = 0;
    while (n > 0) {
        suma += n;
        n -= 2;
    }
    return suma;
}

int main() {
    const int n = 6;
    std::cout << "recursion(" << n << ") = " << recursion(n) << '\n';
    std::cout << "iterativa(" << n << ") = " << recursionIterativa(n) << '\n';
    std::cout << "recursion(-3) = " << recursion(-3) << '\n';
    return 0;
}
