#include <iostream>
#include <cstdint>

bool is_all_even_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "All digits are even: " << (is_all_even_digit(n) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_all_even_digit(int64_t n){
    do {
        if ((n % 10) % 2 != 0){
            return false;
        }
        n /= 10;
    } while (n > 0);
    return true;
}
