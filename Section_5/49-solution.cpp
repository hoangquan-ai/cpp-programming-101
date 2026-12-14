#include <iostream>
#include <cstdint>

int64_t reverse_number(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Reversed number: " << reverse_number(n) << std::endl;
    return 0;
}

int64_t reverse_number(int64_t n){
    int64_t result = 0;
    while (n > 0){
        result = result * 10 + n % 10;
        n /= 10;
    }
    return result;
}
