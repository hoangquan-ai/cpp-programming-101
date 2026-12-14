#include <iostream>
#include <cstdint>

int64_t product_odd_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Product of odd digits: " << product_odd_digit(n) << std::endl;
    return 0;
}

// Returns 0 when n has no odd digits
int64_t product_odd_digit(int64_t n){
    int64_t result = 1;
    bool found = false;
    while (n > 0){
        int64_t digit = n % 10;
        if (digit % 2 != 0){
            result *= digit;
            found = true;
        }
        n /= 10;
    }
    return found ? result : 0;
}
