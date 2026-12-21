#include <iostream>

double max_of_three(double a, double b, double c);

int main(void){
    double a, b, c;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter c: ";
    std::cin >> c;
    std::cout << "Largest number: " << max_of_three(a, b, c) << std::endl;
    return 0;
}

double max_of_three(double a, double b, double c){
    double result = a;
    if (b > result){
        result = b;
    }
    if (c > result){
        result = c;
    }
    return result;
}
