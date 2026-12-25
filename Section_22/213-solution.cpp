#include <iostream>
#include <cstdint>
#include <vector>

int64_t has_two_consecutive_zeros(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Result: " << has_two_consecutive_zeros(a) << std::endl;
    return 0;
}

int64_t has_two_consecutive_zeros(const std::vector<int64_t> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        if (a[i] == 0 && a[i + 1] == 0){
            return 1;
        }
    }
    return 0;
}
