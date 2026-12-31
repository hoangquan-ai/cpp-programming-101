#include <iostream>
#include <cstdint>

struct Fraction {
    int64_t numerator;
    int64_t denominator;
};

struct MixedNumber {
    int64_t whole;
    int64_t numerator;
    int64_t denominator;
};

void input_mixed_number(MixedNumber &x);
void output_mixed_number(const MixedNumber &x);
int64_t gcd(int64_t a, int64_t b);
Fraction reduce(Fraction f);
Fraction to_fraction(const MixedNumber &x);
MixedNumber to_mixed_number(Fraction f);
MixedNumber subtract(const MixedNumber &x, const MixedNumber &y);

int main(void){
    MixedNumber x, y;
    std::cout << "Enter the first mixed number:" << std::endl;
    input_mixed_number(x);
    std::cout << "Enter the second mixed number:" << std::endl;
    input_mixed_number(y);
    std::cout << "Difference: ";
    output_mixed_number(subtract(x, y));
    std::cout << std::endl;
    return 0;
}

void input_mixed_number(MixedNumber &x){
    std::cout << "Enter whole part: ";
    std::cin >> x.whole;
    std::cout << "Enter numerator: ";
    std::cin >> x.numerator;
    std::cout << "Enter denominator: ";
    std::cin >> x.denominator;
}

void output_mixed_number(const MixedNumber &x){
    std::cout << x.whole << " " << x.numerator << "/" << x.denominator;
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

Fraction to_fraction(const MixedNumber &x){
    Fraction f;
    f.denominator = x.denominator;
    if (x.whole < 0){
        f.numerator = x.whole * x.denominator - x.numerator;
    } else {
        f.numerator = x.whole * x.denominator + x.numerator;
    }
    return f;
}

MixedNumber to_mixed_number(Fraction f){
    f = reduce(f);
    MixedNumber x;
    x.whole = f.numerator / f.denominator;
    x.numerator = f.numerator % f.denominator;
    x.denominator = f.denominator;
    if (x.whole < 0){
        x.numerator = -x.numerator;
    }
    return x;
}

MixedNumber subtract(const MixedNumber &x, const MixedNumber &y){
    Fraction f = to_fraction(x);
    Fraction g = to_fraction(y);
    Fraction r;
    r.numerator = f.numerator * g.denominator - g.numerator * f.denominator;
    r.denominator = f.denominator * g.denominator;
    return to_mixed_number(r);
}
