#include <iostream>
#include <cstdint>
#include <iomanip>
#include <cmath>

double nth_root(double x, int64_t n);

int main(void){
    double x;
    int64_t n;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Enter an integer n: ";
    std::cin >> n;
    std::cout << "Result: " << std::fixed << std::setprecision(6) << nth_root(x, n) << std::endl;
    return 0;
}

double nth_root(double x, int64_t n){
    if (x < 0 && n % 2 != 0){
        return -std::pow(-x, 1.0 / n);
    }
    return std::pow(x, 1.0 / n);
}
