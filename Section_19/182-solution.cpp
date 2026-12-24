#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_square(int64_t n);
int64_t sum_perfect_square(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Sum: " << sum_perfect_square(a) << std::endl;
    return 0;
}

bool is_perfect_square(int64_t n){
    for (int64_t i = 0; i * i <= n; i++){
        if (i * i == n){
            return true;
        }
    }
    return false;
}

int64_t sum_perfect_square(const std::vector<int64_t> &a){
    int64_t result = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (is_perfect_square(a[i])){
            result += a[i];
        }
    }
    return result;
}
