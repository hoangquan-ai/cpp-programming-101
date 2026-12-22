#include <iostream>
#include <cstdint>
#include <vector>

int64_t first_digit(int64_t n);
int64_t first_odd_first_digit(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "First value with odd first digit: " << first_odd_first_digit(a) << std::endl;
    return 0;
}

int64_t first_digit(int64_t n){
    if (n < 0) n = -n;
    while (n >= 10){
        n /= 10;
    }
    return n;
}

int64_t first_odd_first_digit(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (first_digit(a[i]) % 2 != 0){
            return a[i];
        }
    }
    return 0;
}
