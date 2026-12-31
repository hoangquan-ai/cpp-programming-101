#include <iostream>
#include <cstdint>

struct MixedNumber {
    int64_t whole;
    int64_t numerator;
    int64_t denominator;
};

void input_mixed_number(MixedNumber &x);
void output_mixed_number(const MixedNumber &x);
int64_t gcd(int64_t a, int64_t b);
void to_common_denominator(MixedNumber &x, MixedNumber &y);

int main(void){
    MixedNumber x, y;
    std::cout << "Enter the first mixed number:" << std::endl;
    input_mixed_number(x);
    std::cout << "Enter the second mixed number:" << std::endl;
    input_mixed_number(y);
    to_common_denominator(x, y);
    std::cout << "First mixed number: ";
    output_mixed_number(x);
    std::cout << std::endl;
    std::cout << "Second mixed number: ";
    output_mixed_number(y);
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

void to_common_denominator(MixedNumber &x, MixedNumber &y){
    int64_t common = x.denominator / gcd(x.denominator, y.denominator) * y.denominator;
    x.numerator *= common / x.denominator;
    y.numerator *= common / y.denominator;
    x.denominator = common;
    y.denominator = common;
}
