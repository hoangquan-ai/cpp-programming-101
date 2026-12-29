#include <iostream>
#include <cstdint>
#include <vector>

struct Polynomial {
    int64_t n;
    std::vector<double> a;
};

void input_polynomial(Polynomial &p);
void output_polynomial(const Polynomial &p);
double evaluate(const Polynomial &p, double x0);

int main(void){
    Polynomial p;
    input_polynomial(p);
    double x0;
    std::cout << "Enter x0: ";
    std::cin >> x0;
    std::cout << "P(x0) = " << evaluate(p, x0) << std::endl;
    return 0;
}

void input_polynomial(Polynomial &p){
    std::cout << "Enter degree n: ";
    std::cin >> p.n;
    p.a.assign(p.n + 1, 0);
    for (int64_t i = p.n; i >= 0; i--){
        std::cout << "Enter a" << i << ": ";
        std::cin >> p.a[i];
    }
}

void output_polynomial(const Polynomial &p){
    for (int64_t i = p.n; i >= 0; i--){
        std::cout << p.a[i] << "x^" << i;
        if (i > 0){
            std::cout << " + ";
        }
    }
}

double evaluate(const Polynomial &p, double x0){
    double result = 0;
    for (int64_t i = p.n; i >= 0; i--){
        result = result * x0 + p.a[i];
    }
    return result;
}
