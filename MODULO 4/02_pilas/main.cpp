#include <iostream>
#include <string>
#include "Pila.hpp"
using namespace std;

/** Chequeo de parentesis con pila manual (sin STL prohibida). */
bool parentesisBalanceados(const string& s) {
    char stk[512];
    int tope = -1;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            if (tope + 1 >= 512) return false;
            stk[++tope] = c;
        } else if (c == ')' || c == ']' || c == '}') {
            if (tope < 0) return false;
            char a = stk[tope--];
            if (!((a == '(' && c == ')') ||
                  (a == '[' && c == ']') ||
                  (a == '{' && c == '}')))
                return false;
        }
    }
    return tope == -1;
}

int main() {
    cout << "=== MODULO 4: Pilas ===\n\n";

    cout << "--- Pila implementada con arreglo dinamico ---\n";
    Pila p;
    p.apilar(100);
    p.apilar(200);
    p.apilar(300);
    cout << "Tope: " << p.tope() << '\n';
    p.desapilar();
    cout << "Tras un pop, tope: " << p.tope() << '\n';

    cout << "\n--- Uso de pila manual para validar parentesis ---\n";
    string s1 = "(([]){})";
    string s2 = "([)]";
    cout << s1 << " -> " << (parentesisBalanceados(s1) ? "OK" : "mal") << '\n';
    cout << s2 << " -> " << (parentesisBalanceados(s2) ? "OK" : "mal") << '\n';

    cout << "\n--- Evaluacion minima tipo postfijo 3 4 + 2 * (resultado 14) ---\n";
    Pila num;
    string tokens[] = {"3", "4", "+", "2", "*"};
    for (const string& tk : tokens) {
        if (tk == "+" || tk == "*" || tk == "-" || tk == "/") {
            int b = num.tope(); num.desapilar();
            int a = num.tope(); num.desapilar();
            if (tk == "+") num.apilar(a + b);
            else if (tk == "*") num.apilar(a * b);
            else if (tk == "-") num.apilar(a - b);
            else num.apilar(a / b);  // entero demo
        } else {
            num.apilar(stoi(tk));
        }
    }
    cout << "Resultado: " << num.tope() << '\n';

    return 0;
}
