#include <iostream>
#include <cstdint>

int64_t min_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Smallest digit: " << min_digit(n) << std::endl;
    return 0;
}

int64_t min_digit(int64_t n){
    int64_t result = n % 10;
    while (n > 0){
        if (n % 10 < result){
            result = n % 10;
        }
        n /= 10;
    }
    return result;
}
