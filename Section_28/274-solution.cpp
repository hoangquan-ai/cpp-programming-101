#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r);
void find_subarray_with_sum(const std::vector<int64_t> &a, int64_t m);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t M;
    std::cout << "Enter M: ";
    std::cin >> M;
    find_subarray_with_sum(a, M);
    return 0;
}

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void find_subarray_with_sum(const std::vector<int64_t> &a, int64_t m){
    for (size_t i = 0; i < a.size(); i++){
        int64_t sum = 0;
        for (size_t j = i; j < a.size(); j++){
            sum += a[j];
            if (sum == m){
                std::cout << "Subarray: ";
                print_subarray(a, i, j);
                return;
            }
        }
    }
    std::cout << "No subarray found" << std::endl;
}
