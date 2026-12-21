#include <iostream>
#include <cstdint>

int64_t sum(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Sum: " << sum(n) << std::endl;
    return 0;
}

int64_t sum(int64_t n){
    int64_t result = 0;
    for (int64_t i = 1; i <= n; i++){
        result += i * i * i;
    }
    return result;
}
