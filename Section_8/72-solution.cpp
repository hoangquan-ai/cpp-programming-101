#include <iostream>
#include <cstdint>

bool is_power_of_two(int32_t n);

int main(void){
    int32_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Is power of 2: " << (is_power_of_two(n) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_power_of_two(int32_t n){
    if (n < 1) return false;
    while (n % 2 == 0){
        n /= 2;
    }
    return n == 1;
}
