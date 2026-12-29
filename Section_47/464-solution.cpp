#include <iostream>
#include <cstdint>

struct Fraction {
    int64_t numerator;
    int64_t denominator;
};

void input_fraction(Fraction &f);
bool is_positive(const Fraction &f);

int main(void){
    Fraction f;
    input_fraction(f);
    std::cout << "Is positive: " << (is_positive(f) ? "Yes" : "No") << std::endl;
    return 0;
}

void input_fraction(Fraction &f){
    std::cout << "Enter numerator: ";
    std::cin >> f.numerator;
    std::cout << "Enter denominator: ";
    std::cin >> f.denominator;
}

bool is_positive(const Fraction &f){
    return (f.numerator > 0 && f.denominator > 0) || (f.numerator < 0 && f.denominator < 0);
}
