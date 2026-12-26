#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r);
void list_long_subarrays(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_long_subarrays(a);
    return 0;
}

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void list_long_subarrays(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = i; j < a.size(); j++){
            if (j - i + 1 > 2){
                print_subarray(a, i, j);
            }
        }
    }
}
