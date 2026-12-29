#include <iostream>
#include <cstdint>
#include <vector>

struct Polynomial {
    int64_t n;
    std::vector<double> a;
};

void input_polynomial(Polynomial &p);
void output_polynomial(const Polynomial &p);
Polynomial derivative(const Polynomial &p);

int main(void){
    Polynomial p;
    input_polynomial(p);
    std::cout << "P'(x): ";
    output_polynomial(derivative(p));
    std::cout << std::endl;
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

Polynomial derivative(const Polynomial &p){
    Polynomial r;
    if (p.n == 0){
        r.n = 0;
        r.a.assign(1, 0);
        return r;
    }
    r.n = p.n - 1;
    r.a.assign(r.n + 1, 0);
    for (int64_t i = 1; i <= p.n; i++){
        r.a[i - 1] = p.a[i] * i;
    }
    return r;
}
