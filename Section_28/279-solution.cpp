#include <iostream>
#include <cstdint>
#include <vector>

std::vector<double> neighbor_sum_array(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::vector<double> b = neighbor_sum_array(a);
    std::cout << "Array b: ";
    for (size_t i = 0; i < b.size(); i++){
        std::cout << b[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

std::vector<double> neighbor_sum_array(const std::vector<double> &a){
    std::vector<double> b(a.size(), 0);
    for (size_t i = 0; i < a.size(); i++){
        if (i > 0){
            b[i] += a[i - 1];
        }
        if (i + 1 < a.size()){
            b[i] += a[i + 1];
        }
    }
    return b;
}
