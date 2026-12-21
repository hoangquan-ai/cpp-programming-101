#include <iostream>
#include <cstdint>
#include <iomanip>

int64_t solve_linear(double a, double b, double &x);

int main(void){
    double a, b, x;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    int64_t count = solve_linear(a, b, x);
    if (count == -1){
        std::cout << "Infinitely many solutions" << std::endl;
    } else if (count == 0){
        std::cout << "No solution" << std::endl;
    } else {
        std::cout << "x = " << std::fixed << std::setprecision(6) << x << std::endl;
    }
    return 0;
}

int64_t solve_linear(double a, double b, double &x){
    if (a == 0){
        return b == 0 ? -1 : 0;
    }
    x = -b / a;
    return 1;
}
