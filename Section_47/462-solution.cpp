#include <iostream>
#include <cstdint>

struct Fraction {
    int64_t numerator;
    int64_t denominator;
};

void input_fraction(Fraction &f);
int64_t gcd(int64_t a, int64_t b);
bool is_irreducible(const Fraction &f);

int main(void){
    Fraction f;
    input_fraction(f);
    std::cout << "Is irreducible: " << (is_irreducible(f) ? "Yes" : "No") << std::endl;
    return 0;
}

void input_fraction(Fraction &f){
    std::cout << "Enter numerator: ";
    std::cin >> f.numerator;
    std::cout << "Enter denominator: ";
    std::cin >> f.denominator;
}

int64_t gcd(int64_t a, int64_t b){
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0){
        int64_t r = a % b;
        a = b;
        b = r;
    }
    return a;
}

bool is_irreducible(const Fraction &f){
    return gcd(f.numerator, f.denominator) == 1;
}
