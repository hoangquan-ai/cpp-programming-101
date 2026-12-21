#include <iostream>
#include <string>
#include <cmath>

std::string triangle_type(double a, double b, double c);

int main(void){
    double a, b, c;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter c: ";
    std::cin >> c;
    std::cout << "Triangle type: " << triangle_type(a, b, c) << std::endl;
    return 0;
}

std::string triangle_type(double a, double b, double c){
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a){
        return "Not a triangle";
    }
    if (a == b && b == c){
        return "Equilateral";
    }
    const double eps = 1e-9;
    bool is_right = std::fabs(a * a + b * b - c * c) < eps
                 || std::fabs(a * a + c * c - b * b) < eps
                 || std::fabs(b * b + c * c - a * a) < eps;
    bool is_isosceles = a == b || b == c || a == c;
    if (is_right && is_isosceles){
        return "Right isosceles";
    }
    if (is_right){
        return "Right";
    }
    if (is_isosceles){
        return "Isosceles";
    }
    return "Scalene";
}
