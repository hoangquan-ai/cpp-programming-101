#include <iostream>
#include <cstdint>

bool is_power_of_three(int32_t n);

int main(void){
    int32_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Is power of 3: " << (is_power_of_three(n) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_power_of_three(int32_t n){
    if (n < 1) return false;
    while (n % 3 == 0){
        n /= 3;
    }
    return n == 1;
}
