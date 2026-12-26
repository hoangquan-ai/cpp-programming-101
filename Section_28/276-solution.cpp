#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<double> &a, size_t l, size_t r);
void max_sum_subarray(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    max_sum_subarray(a);
    return 0;
}

void print_subarray(const std::vector<double> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void max_sum_subarray(const std::vector<double> &a){
    size_t best_start = 0;
    size_t best_end = 0;
    double best_sum = a[0];
    for (size_t i = 0; i < a.size(); i++){
        double sum = 0;
        for (size_t j = i; j < a.size(); j++){
            sum += a[j];
            if (sum > best_sum){
                best_sum = sum;
                best_start = i;
                best_end = j;
            }
        }
    }
    std::cout << "Subarray: ";
    print_subarray(a, best_start, best_end);
    std::cout << "Sum: " << best_sum << std::endl;
}
