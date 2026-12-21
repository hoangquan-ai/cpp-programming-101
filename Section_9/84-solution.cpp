#include <iostream>
#include <iomanip>

double f(double x);

int main(void){
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "f(x) = " << std::fixed << std::setprecision(6) << f(x) << std::endl;
    return 0;
}

double f(double x){
    if (x >= 5){
        return 2 * x * x + 5 * x + 9;
    }
    return -2 * x * x + 4 * x - 9;
}
