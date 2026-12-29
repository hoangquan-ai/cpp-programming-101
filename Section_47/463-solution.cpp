#include <iostream>
#include <cstdint>

struct Fraction {
    int64_t numerator;
    int64_t denominator;
};

void input_fraction(Fraction &f);
void output_fraction(const Fraction &f);
int64_t gcd(int64_t a, int64_t b);
Fraction reduce(Fraction f);
void to_common_denominator(Fraction &f, Fraction &g);

int main(void){
    Fraction f, g;
    std::cout << "Enter the first fraction:" << std::endl;
    input_fraction(f);
    std::cout << "Enter the second fraction:" << std::endl;
    input_fraction(g);
    to_common_denominator(f, g);
    std::cout << "First fraction: ";
    output_fraction(f);
    std::cout << std::endl;
    std::cout << "Second fraction: ";
    output_fraction(g);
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

Fraction reduce(Fraction f){
    int64_t d = gcd(f.numerator, f.denominator);
    if (f.denominator < 0){
        d = -d;
    }
    f.numerator /= d;
    f.denominator /= d;
    return f;
}

void to_common_denominator(Fraction &f, Fraction &g){
    f = reduce(f);
    g = reduce(g);
    int64_t common = f.denominator / gcd(f.denominator, g.denominator) * g.denominator;
    f.numerator *= common / f.denominator;
    g.numerator *= common / g.denominator;
    f.denominator = common;
    g.denominator = common;
}
