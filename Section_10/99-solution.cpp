#include <iostream>
#include <cstdint>
#include <iomanip>
#include <cmath>

double sin_x(double x);

int main(void){
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "sin(x) = " << std::fixed << std::setprecision(6) << sin_x(x) << std::endl;
    return 0;
}

double sin_x(double x){
    double result = 0;
    double term = x;
    int64_t i = 1;
    while (std::fabs(term) >= 0.00001){
        result += term;
        term *= -x * x / ((2.0 * i) * (2.0 * i + 1));
        i++;
    }
    return result;
}
