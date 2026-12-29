#include <iostream>
#include <cstdint>

struct Monomial {
    double a;
    int64_t n;
};

void input_monomial(Monomial &p);
void output_monomial(const Monomial &p);
Monomial derivative(const Monomial &p);

int main(void){
    Monomial p;
    input_monomial(p);
    std::cout << "P'(x): ";
    output_monomial(derivative(p));
    std::cout << std::endl;
    return 0;
}

void input_monomial(Monomial &p){
    std::cout << "Enter coefficient a: ";
    std::cin >> p.a;
    std::cout << "Enter exponent n: ";
    std::cin >> p.n;
}

void output_monomial(const Monomial &p){
    std::cout << p.a << "x^" << p.n;
}

Monomial derivative(const Monomial &p){
    Monomial r;
    if (p.n == 0){
        r.a = 0;
        r.n = 0;
        return r;
    }
    r.a = p.a * p.n;
    r.n = p.n - 1;
    return r;
}
