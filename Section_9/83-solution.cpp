#include <iostream>

void replace_negative(double &a, double &b, double &c);

int main(void){
    double a, b, c;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter c: ";
    std::cin >> c;
    replace_negative(a, b, c);
    std::cout << "Result: " << a << " " << b << " " << c << std::endl;
    return 0;
}

void replace_negative(double &a, double &b, double &c){
    if (a < 0){
        a = -a;
    }
    if (b < 0){
        b = -b;
    }
    if (c < 0){
        c = -c;
    }
}
