#include <iostream>
#include <cstdint>

struct Fraction {
    int64_t numerator;
    int64_t denominator;
};

void input_fraction(Fraction &f);
void output_fraction(const Fraction &f);

int main(void){
    Fraction f;
    input_fraction(f);
    std::cout << "Fraction: ";
    output_fraction(f);
    std::cout << std::endl;
    return 0;
}

void input_fraction(Fraction &f){
    std::cout << "Enter numerator: ";
    std::cin >> f.numerator;
    std::cout << "Enter denominator: ";
    std::cin >> f.denominator;
}

void output_fraction(const Fraction &f){
    std::cout << f.numerator << "/" << f.denominator;
}
