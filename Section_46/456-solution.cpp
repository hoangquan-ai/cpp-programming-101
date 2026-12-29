#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

struct Polynomial {
    int64_t n;
    std::vector<double> a;
};

void input_polynomial(Polynomial &p);
void normalize(Polynomial &p);
double evaluate(const Polynomial &p, double x0);
Polynomial derivative(const Polynomial &p);
double bisect(const Polynomial &p, double left, double right);
std::vector<double> find_roots(const Polynomial &p, double a, double b);

int main(void){
    Polynomial p;
    input_polynomial(p);
    normalize(p);
    double a;
    std::cout << "Enter a: ";
    std::cin >> a;
    double b;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::vector<double> roots = find_roots(p, a, b);
    if (p.n == 0 && p.a[0] == 0){
        std::cout << "Infinitely many solutions" << std::endl;
    } else if (roots.empty()){
        std::cout << "No solution" << std::endl;
    } else {
        std::cout << "Roots: ";
        for (size_t i = 0; i < roots.size(); i++){
            std::cout << roots[i] << " ";
        }
        std::cout << std::endl;
    }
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

void normalize(Polynomial &p){
    while (p.n > 0 && p.a[p.n] == 0){
        p.n--;
    }
    p.a.resize(p.n + 1);
}

double evaluate(const Polynomial &p, double x0){
    double result = 0;
    for (int64_t i = p.n; i >= 0; i--){
        result = result * x0 + p.a[i];
    }
    return result;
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

double bisect(const Polynomial &p, double left, double right){
    for (int64_t i = 0; i < 100; i++){
        double middle = (left + right) / 2;
        if (evaluate(p, left) * evaluate(p, middle) <= 0){
            right = middle;
        } else {
            left = middle;
        }
    }
    double root = (left + right) / 2;
    return std::fabs(root) < 1e-9 ? 0 : root;
}

std::vector<double> find_roots(const Polynomial &p, double a, double b){
    const double eps = 1e-9;
    std::vector<double> roots;
    if (p.n == 0){
        return roots;
    }
    std::vector<double> points = find_roots(derivative(p), a, b);
    points.insert(points.begin(), a);
    points.push_back(b);
    for (size_t i = 0; i < points.size(); i++){
        double value = evaluate(p, points[i]);
        if (std::fabs(value) < eps){
            if (roots.empty() || std::fabs(points[i] - roots.back()) > 1e-6){
                roots.push_back(points[i]);
            }
        } else if (i + 1 < points.size()){
            double next = evaluate(p, points[i + 1]);
            if (std::fabs(next) >= eps && value * next < 0){
                roots.push_back(bisect(p, points[i], points[i + 1]));
            }
        }
    }
    return roots;
}
