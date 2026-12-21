#include <iostream>

bool is_same_sign(double a, double b);

int main(void){
    double a, b;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Same sign: " << (is_same_sign(a, b) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_same_sign(double a, double b){
    return (a > 0 && b > 0) || (a < 0 && b < 0);
}
