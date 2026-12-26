#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<double> &a, size_t l, size_t r);
void longest_positive_subarray(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    longest_positive_subarray(a);
    return 0;
}

void print_subarray(const std::vector<double> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void longest_positive_subarray(const std::vector<double> &a){
    size_t best_start = 0;
    size_t best_length = 0;
    size_t i = 0;
    while (i < a.size()){
        if (a[i] > 0){
            size_t start = i;
            while (i < a.size() && a[i] > 0){
                i++;
            }
            if (i - start > best_length){
                best_start = start;
                best_length = i - start;
            }
        } else {
            i++;
        }
    }
    if (best_length == 0){
        std::cout << "No positive subarray" << std::endl;
        return;
    }
    std::cout << "Longest positive subarray: ";
    print_subarray(a, best_start, best_start + best_length - 1);
}
