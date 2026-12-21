#include <iostream>
#include <cstdint>
#include <iomanip>
#include <cmath>

int64_t solve_quadratic(double a, double b, double c, double &x1, double &x2);

int main(void){
    double a, b, c, x1, x2;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter c: ";
    std::cin >> c;
    int64_t count = solve_quadratic(a, b, c, x1, x2);
    std::cout << std::fixed << std::setprecision(6);
    if (count == -1){
        std::cout << "Infinitely many solutions" << std::endl;
    } else if (count == 0){
        std::cout << "No solution" << std::endl;
    } else if (count == 1){
        std::cout << "x = " << x1 << std::endl;
    } else {
        std::cout << "x1 = " << x1 << std::endl;
        std::cout << "x2 = " << x2 << std::endl;
    }
    return 0;
}

int64_t solve_quadratic(double a, double b, double c, double &x1, double &x2){
    if (a == 0){
        if (b == 0){
            return c == 0 ? -1 : 0;
        }
        x1 = -c / b;
        return 1;
    }
    double delta = b * b - 4 * a * c;
    if (delta < 0){
        return 0;
    }
    if (delta == 0){
        x1 = -b / (2 * a);
        return 1;
    }
    x1 = (-b - std::sqrt(delta)) / (2 * a);
    x2 = (-b + std::sqrt(delta)) / (2 * a);
    return 2;
}
