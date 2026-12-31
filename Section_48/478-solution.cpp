#include <iostream>
#include <cstdint>

struct MixedNumber {
    int64_t whole;
    int64_t numerator;
    int64_t denominator;
};

void input_mixed_number(MixedNumber &x);
int64_t gcd(int64_t a, int64_t b);
bool is_irreducible(const MixedNumber &x);

int main(void){
    MixedNumber x;
    input_mixed_number(x);
    std::cout << "Is irreducible: " << (is_irreducible(x) ? "Yes" : "No") << std::endl;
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

bool is_irreducible(const MixedNumber &x){
    return x.numerator < x.denominator && gcd(x.numerator, x.denominator) == 1;
}
