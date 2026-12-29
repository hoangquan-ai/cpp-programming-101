#include <iostream>
#include <cstdint>
#include <vector>

struct Polynomial {
    int64_t n;
    std::vector<double> a;
};

void input_polynomial(Polynomial &p);
void output_polynomial(const Polynomial &p);
void normalize(Polynomial &p);
void divide(const Polynomial &p, const Polynomial &q, Polynomial &quotient, Polynomial &remainder);

int main(void){
    Polynomial p, q;
    std::cout << "Enter P(x):" << std::endl;
    input_polynomial(p);
    std::cout << "Enter Q(x):" << std::endl;
    input_polynomial(q);
    Polynomial quotient, remainder;
    divide(p, q, quotient, remainder);
    std::cout << "P(x) / Q(x): ";
    output_polynomial(quotient);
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

void normalize(Polynomial &p){
    while (p.n > 0 && p.a[p.n] == 0){
        p.n--;
    }
    p.a.resize(p.n + 1);
}

void divide(const Polynomial &p, const Polynomial &q, Polynomial &quotient, Polynomial &remainder){
    remainder = p;
    quotient.n = p.n >= q.n ? p.n - q.n : 0;
    quotient.a.assign(quotient.n + 1, 0);
    while (remainder.n >= q.n && !(remainder.n == 0 && remainder.a[0] == 0)){
        double coefficient = remainder.a[remainder.n] / q.a[q.n];
        int64_t shift = remainder.n - q.n;
        quotient.a[shift] = coefficient;
        for (int64_t i = 0; i <= q.n; i++){
            remainder.a[i + shift] -= coefficient * q.a[i];
        }
        if (remainder.n == 0){
            break;
        }
        remainder.n--;
        remainder.a.resize(remainder.n + 1);
        normalize(remainder);
    }
    normalize(quotient);
}
