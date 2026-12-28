#include <iostream>
#include <cstdint>

struct MixedNumber {
    int64_t whole;
    int64_t numerator;
    int64_t denominator;
};

void input_mixed_number(MixedNumber &x);
void output_mixed_number(const MixedNumber &x);

int main(void){
    MixedNumber x;
    input_mixed_number(x);
    std::cout << "Mixed number: ";
    output_mixed_number(x);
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
