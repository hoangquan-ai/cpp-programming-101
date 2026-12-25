#include <iostream>
#include <cstdint>
#include <vector>

bool is_arithmetic(const std::vector<int64_t> &a, int64_t &d);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t d;
    if (is_arithmetic(a, d)){
        std::cout << "Arithmetic progression with d = " << d << std::endl;
    } else {
        std::cout << "Not an arithmetic progression" << std::endl;
    }
    return 0;
}

bool is_arithmetic(const std::vector<int64_t> &a, int64_t &d){
    d = a.size() > 1 ? a[1] - a[0] : 0;
    for (size_t i = 1; i + 1 < a.size(); i++){
        if (a[i + 1] - a[i] != d){
            return false;
        }
    }
    return true;
}
