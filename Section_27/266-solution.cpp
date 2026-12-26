#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r);
void list_increasing_subarrays(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_increasing_subarrays(a);
    return 0;
}

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void list_increasing_subarrays(const std::vector<int64_t> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size() && a[j] > a[j - 1]; j++){
            print_subarray(a, i, j);
        }
    }
}
