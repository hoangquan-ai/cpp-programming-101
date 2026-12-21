#include <iostream>
#include <cstdint>

bool is_increasing(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Digits are increasing: " << (is_increasing(n) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_increasing(int64_t n){
    int64_t last = n % 10;
    n /= 10;
    while (n > 0){
        if (n % 10 >= last){
            return false;
        }
        last = n % 10;
        n /= 10;
    }
    return true;
}
