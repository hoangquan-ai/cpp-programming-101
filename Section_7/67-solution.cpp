#include <iostream>
#include <cstdint>
#include <iomanip>
#include <cmath>

double sum (int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Sum: " << std::fixed << std::setprecision(6) << sum(n) << std::endl;
    return 0;
}

double sum (int64_t n){
    double result = 0;
    double sign = 1;
    for (int64_t i = 1; i <= n; i++){
        result += sign / (i * (i + 1) / 2);
        sign = -sign;
    }
    return result;
}
