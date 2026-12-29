#include <iostream>
#include <cstdint>
#include <cmath>

struct Monomial {
    double a;
    int64_t n;
};

void input_monomial(Monomial &p);
void output_monomial(const Monomial &p);
double evaluate(const Monomial &p, double x0);

int main(void){
    Monomial p;
    input_monomial(p);
    double x0;
    std::cout << "Enter x0: ";
    std::cin >> x0;
    std::cout << "P(x0) = " << evaluate(p, x0) << std::endl;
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

double evaluate(const Monomial &p, double x0){
    return p.a * std::pow(x0, p.n);
}
