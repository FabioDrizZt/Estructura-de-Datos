#include <cctype>
#include <iostream>
#include <stdexcept>
#include <string>

const int MAX_STACK = 512;

struct BalanceResult {
    bool ok;
    std::size_t pos;
    char symbol;
    std::string msg;
};

struct CharStack {
    char data[MAX_STACK];
    int top;
};

struct DoubleStack {
    double data[MAX_STACK];
    int top;
};

struct PairStack {
    char symbol[MAX_STACK];
    std::size_t pos[MAX_STACK];
    int top;
};

static bool isOpen(char c) { return c == '(' || c == '[' || c == '{'; }
static bool isClose(char c) { return c == ')' || c == ']' || c == '}'; }

static bool match(char o, char c) {
    return (o == '(' && c == ')') || (o == '[' && c == ']') || (o == '{' && c == '}');
}

static int prec(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return -1;
}

static bool rightAssoc(char op) { return op == '^'; }

static void initCharStack(CharStack& s) { s.top = -1; }
static bool emptyCharStack(const CharStack& s) { return s.top < 0; }
static bool pushCharStack(CharStack& s, char c) {
    if (s.top + 1 >= MAX_STACK) return false;
    s.data[++s.top] = c;
    return true;
}
static bool popCharStack(CharStack& s, char& c) {
    if (emptyCharStack(s)) return false;
    c = s.data[s.top--];
    return true;
}
static bool peekCharStack(const CharStack& s, char& c) {
    if (emptyCharStack(s)) return false;
    c = s.data[s.top];
    return true;
}

static void initDoubleStack(DoubleStack& s) { s.top = -1; }
static bool pushDoubleStack(DoubleStack& s, double n) {
    if (s.top + 1 >= MAX_STACK) return false;
    s.data[++s.top] = n;
    return true;
}
static bool popDoubleStack(DoubleStack& s, double& n) {
    if (s.top < 0) return false;
    n = s.data[s.top--];
    return true;
}

static void initPairStack(PairStack& s) { s.top = -1; }
static bool emptyPairStack(const PairStack& s) { return s.top < 0; }
static bool pushPairStack(PairStack& s, char symbol, std::size_t pos) {
    if (s.top + 1 >= MAX_STACK) return false;
    ++s.top;
    s.symbol[s.top] = symbol;
    s.pos[s.top] = pos;
    return true;
}
static bool popPairStack(PairStack& s, char& symbol, std::size_t& pos) {
    if (emptyPairStack(s)) return false;
    symbol = s.symbol[s.top];
    pos = s.pos[s.top];
    --s.top;
    return true;
}
static bool peekPairStack(const PairStack& s, char& symbol, std::size_t& pos) {
    if (emptyPairStack(s)) return false;
    symbol = s.symbol[s.top];
    pos = s.pos[s.top];
    return true;
}

static std::string stackToString(const CharStack& s) {
    std::string out = "[base ";
    for (int i = 0; i <= s.top; ++i) {
        out.push_back(s.data[i]);
        if (i < s.top) out.push_back(' ');
    }
    out += " tope]";
    return out;
}

static std::string stackToString(const DoubleStack& s) {
    std::string out = "[base ";
    for (int i = 0; i <= s.top; ++i) {
        out += std::to_string(s.data[i]);
        if (i < s.top) out.push_back(' ');
    }
    out += " tope]";
    return out;
}

BalanceResult checkBalanced(const std::string& expr) {
    PairStack st;
    initPairStack(st);
    for (std::size_t i = 0; i < expr.size(); ++i) {
        char c = expr[i];
        if (isOpen(c)) {
            if (!pushPairStack(st, c, i)) throw std::runtime_error("Overflow de pila");
        } else if (isClose(c)) {
            char o;
            std::size_t p;
            if (!popPairStack(st, o, p)) return {false, i, c, "Cierre sin apertura"};
            if (!match(o, c)) return {false, i, c, "Cierre no coincide con apertura"};
        }
    }
    if (!emptyPairStack(st)) {
        char o;
        std::size_t pos;
        peekPairStack(st, o, pos);
        return {false, pos, o, "Apertura sin cierre"};
    }
    return {true, 0, '\0', "OK"};
}

std::string infixToPostfix(const std::string& expr) {
    CharStack ops;
    initCharStack(ops);
    std::string out;
    std::cout << "Traza pila de operadores:\n";
    for (char c : expr) {
        if (c == ' ') continue;
        if (std::isdigit(static_cast<unsigned char>(c))) {
            out.push_back(c);
            out.push_back(' ');
        } else if (isOpen(c)) {
            if (!pushCharStack(ops, c)) throw std::runtime_error("Overflow de pila");
        } else if (isClose(c)) {
            char topOp;
            while (peekCharStack(ops, topOp) && !isOpen(topOp)) {
                out.push_back(topOp);
                out.push_back(' ');
                popCharStack(ops, topOp);
            }
            if (peekCharStack(ops, topOp)) popCharStack(ops, topOp);
        } else {
            char topOp;
            while (peekCharStack(ops, topOp) && !isOpen(topOp) &&
                   (prec(topOp) > prec(c) ||
                    (prec(topOp) == prec(c) && !rightAssoc(c)))) {
                out.push_back(topOp);
                out.push_back(' ');
                popCharStack(ops, topOp);
            }
            if (!pushCharStack(ops, c)) throw std::runtime_error("Overflow de pila");
        }
        std::cout << "simbolo: " << c << " | pila: " << stackToString(ops) << '\n';
    }
    char topOp;
    while (popCharStack(ops, topOp)) {
        out.push_back(topOp);
        out.push_back(' ');
    }
    return out;
}

double evalPostfix(const std::string& pf) {
    DoubleStack st;
    initDoubleStack(st);
    std::cout << "Traza pila de operandos:\n";
    std::size_t i = 0;
    while (i < pf.size()) {
        while (i < pf.size() && pf[i] == ' ') ++i;
        if (i >= pf.size()) break;

        std::string tk;
        while (i < pf.size() && pf[i] != ' ') {
            tk.push_back(pf[i]);
            ++i;
        }

        if (tk.size() == 1 && std::string("+-*/^").find(tk[0]) != std::string::npos) {
            if (st.top < 1) throw std::runtime_error("Postfija invalida");
            double b, a;
            popDoubleStack(st, b);
            popDoubleStack(st, a);
            double r = 0;
            switch (tk[0]) {
                case '+': r = a + b; break;
                case '-': r = a - b; break;
                case '*': r = a * b; break;
                case '/': r = a / b; break;
                case '^': {
                    r = 1;
                    for (int i = 0; i < static_cast<int>(b); ++i) r *= a;
                    break;
                }
            }
            if (!pushDoubleStack(st, r)) throw std::runtime_error("Overflow de pila");
        } else {
            if (!pushDoubleStack(st, std::stod(tk))) throw std::runtime_error("Overflow de pila");
        }
        std::cout << "token: " << tk << " | pila: " << stackToString(st) << '\n';
    }
    if (st.top != 0) throw std::runtime_error("Postfija invalida al finalizar");
    return st.data[st.top];
}

int main() {
    std::string expr = "((8/2)^2)-3*4+6";
    std::cout << "Expresion: " << expr << '\n';

    BalanceResult b = checkBalanced(expr);
    if (!b.ok) {
        std::cout << "No balanceada. Posicion " << b.pos
                  << ", simbolo '" << b.symbol << "', causa: " << b.msg << '\n';
        return 0;
    }

    std::string pf = infixToPostfix(expr);
    std::cout << "Postfija: " << pf << '\n';
    std::cout << "Resultado: " << evalPostfix(pf) << '\n';
    return 0;
}
