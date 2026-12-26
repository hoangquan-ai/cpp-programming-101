#include <iostream>
#include <cstdint>
#include <vector>

void sum_increasing_subarrays(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    sum_increasing_subarrays(a);
    return 0;
}

void sum_increasing_subarrays(const std::vector<int64_t> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size() && a[j] > a[j - 1]; j++){
            int64_t sum = 0;
            for (size_t k = i; k <= j; k++){
                sum += a[k];
                std::cout << a[k] << " ";
            }
            std::cout << "=> Sum: " << sum << std::endl;
        }
    }
}
