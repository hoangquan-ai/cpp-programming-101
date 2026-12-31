#include <iostream>
#include <cstdint>

struct Fraction {
    int64_t numerator;
    int64_t denominator;
};

void input_fraction(Fraction &f);
void output_fraction(const Fraction &f);
Fraction &operator++(Fraction &f);
Fraction operator++(Fraction &f, int);

int main(void){
    Fraction f;
    input_fraction(f);
    std::cout << "f++: ";
    output_fraction(f++);
    std::cout << std::endl;
    std::cout << "f: ";
    output_fraction(f);
    std::cout << std::endl;
    std::cout << "++f: ";
    output_fraction(++f);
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

Fraction &operator++(Fraction &f){
    f.numerator += f.denominator;
    return f;
}

Fraction operator++(Fraction &f, int){
    Fraction old = f;
    ++f;
    return old;
}
