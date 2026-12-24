#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

double sum_greater_than_next_abs(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Sum: " << sum_greater_than_next_abs(a) << std::endl;
    return 0;
}

double sum_greater_than_next_abs(const std::vector<double> &a){
    double result = 0;
    for (size_t i = 0; i + 1 < a.size(); i++){
        if (a[i] > std::fabs(a[i + 1])){
            result += a[i];
        }
    }
    return result;
}
