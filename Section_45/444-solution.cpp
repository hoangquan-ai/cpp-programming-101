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
Polynomial subtract(const Polynomial &p, const Polynomial &q);

int main(void){
    Polynomial p, q;
    std::cout << "Enter P(x):" << std::endl;
    input_polynomial(p);
    std::cout << "Enter Q(x):" << std::endl;
    input_polynomial(q);
    std::cout << "P(x) - Q(x): ";
    output_polynomial(subtract(p, q));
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

Polynomial subtract(const Polynomial &p, const Polynomial &q){
    Polynomial r;
    r.n = p.n > q.n ? p.n : q.n;
    r.a.assign(r.n + 1, 0);
    for (int64_t i = 0; i <= p.n; i++){
        r.a[i] += p.a[i];
    }
    for (int64_t i = 0; i <= q.n; i++){
        r.a[i] -= q.a[i];
    }
    normalize(r);
    return r;
}
