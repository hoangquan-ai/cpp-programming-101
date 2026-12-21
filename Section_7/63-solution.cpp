#include <iostream>
#include <cstdint>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>

int64_t solve_quartic(double a, double b, double c, std::vector<double> &roots);

int main(void){
    double a, b, c;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter c: ";
    std::cin >> c;
    std::vector<double> roots;
    int64_t count = solve_quartic(a, b, c, roots);
    if (count == -1){
        std::cout << "Infinitely many solutions" << std::endl;
    } else if (count == 0){
        std::cout << "No solution" << std::endl;
    } else {
        std::cout << "Solutions: " << std::fixed << std::setprecision(6);
        for (auto it = roots.begin(); it != roots.end(); it++){
            std::cout << *it << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

int64_t solve_quartic(double a, double b, double c, std::vector<double> &roots){
    std::vector<double> t;
    if (a == 0){
        if (b == 0){
            return c == 0 ? -1 : 0;
        }
        t.push_back(-c / b);
    } else {
        double delta = b * b - 4 * a * c;
        if (delta == 0){
            t.push_back(-b / (2 * a));
        } else if (delta > 0){
            t.push_back((-b - std::sqrt(delta)) / (2 * a));
            t.push_back((-b + std::sqrt(delta)) / (2 * a));
        }
    }
    for (auto it = t.begin(); it != t.end(); it++){
        if (*it == 0){
            roots.push_back(0);
        } else if (*it > 0){
            roots.push_back(-std::sqrt(*it));
            roots.push_back(std::sqrt(*it));
        }
    }
    std::sort(roots.begin(), roots.end());
    return roots.size();
}
