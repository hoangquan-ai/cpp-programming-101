#include <iostream>
#include <cstdint>

struct Monomial {
    double a;
    int64_t n;
};

void input_monomial(Monomial &p);
void output_monomial(const Monomial &p);
Monomial multiply(const Monomial &p, const Monomial &q);

int main(void){
    Monomial p, q;
    std::cout << "Enter P(x):" << std::endl;
    input_monomial(p);
    std::cout << "Enter Q(x):" << std::endl;
    input_monomial(q);
    std::cout << "P(x) * Q(x): ";
    output_monomial(multiply(p, q));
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

Monomial multiply(const Monomial &p, const Monomial &q){
    Monomial r;
    r.a = p.a * q.a;
    r.n = p.n + q.n;
    return r;
}
