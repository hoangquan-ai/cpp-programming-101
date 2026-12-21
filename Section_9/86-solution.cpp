#include <iostream>
#include <cstdint>
#include <iomanip>

int64_t solve_system(double a, double b, double c, double d, double e, double f, double &x, double &y);

int main(void){
    double a, b, c, d, e, f, x, y;
    std::cout << "Enter a, b, c: ";
    std::cin >> a >> b >> c;
    std::cout << "Enter d, e, f: ";
    std::cin >> d >> e >> f;
    int64_t count = solve_system(a, b, c, d, e, f, x, y);
    if (count == -1){
        std::cout << "Infinitely many solutions" << std::endl;
    } else if (count == 0){
        std::cout << "No solution" << std::endl;
    } else {
        std::cout << std::fixed << std::setprecision(6);
        std::cout << "x = " << x << std::endl;
        std::cout << "y = " << y << std::endl;
    }
    return 0;
}

int64_t solve_system(double a, double b, double c, double d, double e, double f, double &x, double &y){
    double D = a * e - b * d;
    double Dx = c * e - b * f;
    double Dy = a * f - c * d;
    if (D != 0){
        x = Dx / D;
        y = Dy / D;
        return 1;
    }
    if (Dx != 0 || Dy != 0){
        return 0;
    }
    if (a == 0 && b == 0 && d == 0 && e == 0){
        return (c == 0 && f == 0) ? -1 : 0;
    }
    return -1;
}
