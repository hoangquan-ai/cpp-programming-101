#include <iostream>
#include <cstdint>

int64_t gcd(int64_t a, int64_t b);

int main(void){
    int64_t a, b;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "GCD: " << gcd(a, b) << std::endl;
    return 0;
}

int64_t gcd(int64_t a, int64_t b){
    while (b != 0){
        int64_t r = a % b;
        a = b;
        b = r;
    }
    return a;
}
