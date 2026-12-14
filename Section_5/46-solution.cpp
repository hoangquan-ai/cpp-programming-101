#include <iostream>
#include <cstdint>

int64_t sum_even_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Sum of even digits: " << sum_even_digit(n) << std::endl;
    return 0;
}

int64_t sum_even_digit(int64_t n){
    int64_t result = 0;
    while (n > 0){
        int64_t digit = n % 10;
        if (digit % 2 == 0){
            result += digit;
        }
        n /= 10;
    }
    return result;
}
