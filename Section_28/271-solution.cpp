#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_decreasing_subarrays(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Number of decreasing subarrays: " << count_decreasing_subarrays(a) << std::endl;
    return 0;
}

int64_t count_decreasing_subarrays(const std::vector<int64_t> &a){
    int64_t count = 0;
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size() && a[j] < a[j - 1]; j++){
            count++;
        }
    }
    return count;
}
