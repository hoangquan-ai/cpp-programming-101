#include <iostream>
#include <cstdint>
#include <vector>

void print_subarray(const std::vector<double> &a, size_t l, size_t r);
void max_sum_positive_subarray(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    max_sum_positive_subarray(a);
    return 0;
}

void print_subarray(const std::vector<double> &a, size_t l, size_t r){
    for (size_t i = l; i <= r; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

void max_sum_positive_subarray(const std::vector<double> &a){
    size_t best_start = 0;
    size_t best_end = 0;
    double best_sum = 0;
    size_t i = 0;
    while (i < a.size()){
        if (a[i] > 0){
            size_t start = i;
            double sum = 0;
            while (i < a.size() && a[i] > 0){
                sum += a[i];
                i++;
            }
            if (sum > best_sum){
                best_sum = sum;
                best_start = start;
                best_end = i - 1;
            }
        } else {
            i++;
        }
    }
    if (best_sum == 0){
        std::cout << "No positive subarray" << std::endl;
        return;
    }
    std::cout << "Subarray: ";
    print_subarray(a, best_start, best_end);
    std::cout << "Sum: " << best_sum << std::endl;
}
