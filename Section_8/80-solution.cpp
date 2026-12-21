#include <iostream>
#include <cstdint>

int64_t sum_odd(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Sum of odd numbers: " << sum_odd(n) << std::endl;
    return 0;
}

int64_t sum_odd(int64_t n){
    int64_t result = 0;
    for (int64_t i = 1; i < n; i += 2){
        result += i;
    }
    return result;
}
