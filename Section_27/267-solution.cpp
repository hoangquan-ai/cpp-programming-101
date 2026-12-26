#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r);
void list_increasing_with_max(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_increasing_with_max(a);
    return 0;
}

void print_subarray(const std::vector<int64_t> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void list_increasing_with_max(const std::vector<int64_t> &a){
    int64_t max = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > max){
            max = a[i];
        }
    }
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size() && a[j] > a[j - 1]; j++){
            bool has_max = false;
            for (size_t k = i; k <= j; k++){
                if (a[k] == max){
                    has_max = true;
                }
            }
            if (has_max){
                print_subarray(a, i, j);
            }
        }
    }
}
