#include <iostream>
#include <cstdint>

struct Monomial {
    double a;
    int64_t n;
};

void input_monomial(Monomial &p);
void output_monomial(const Monomial &p);

int main(void){
    Monomial p;
    input_monomial(p);
    std::cout << "P(x) = ";
    output_monomial(p);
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
