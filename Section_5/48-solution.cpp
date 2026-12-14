#include <iostream>
#include <cstdint>

int64_t first_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "First digit: " << first_digit(n) << std::endl;
    return 0;
}

int64_t first_digit(int64_t n){
    while (n >= 10){
        n /= 10;
    }
    return n;
}
