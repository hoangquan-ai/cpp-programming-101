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
Fraction subtract(const Fraction &f, const Fraction &g);

int main(void){
    Fraction f, g;
    std::cout << "Enter the first fraction:" << std::endl;
    input_fraction(f);
    std::cout << "Enter the second fraction:" << std::endl;
    input_fraction(g);
    std::cout << "Difference: ";
    output_fraction(subtract(f, g));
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

Fraction subtract(const Fraction &f, const Fraction &g){
    Fraction r;
    r.numerator = f.numerator * g.denominator - g.numerator * f.denominator;
    r.denominator = f.denominator * g.denominator;
    return reduce(r);
}
