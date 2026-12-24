#include <iostream>
#include <cstdint>
#include <vector>

int64_t sum_tens_digit_5(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Sum: " << sum_tens_digit_5(a) << std::endl;
    return 0;
}

int64_t sum_tens_digit_5(const std::vector<int64_t> &a){
    int64_t result = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (((a[i] < 0 ? -a[i] : a[i]) / 10) % 10 == 5){
            result += a[i];
        }
    }
    return result;
}
