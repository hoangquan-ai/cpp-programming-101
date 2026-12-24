#include <iostream>
#include <cstdint>
#include <vector>

double sum_greater_than_previous(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Sum: " << sum_greater_than_previous(a) << std::endl;
    return 0;
}

double sum_greater_than_previous(const std::vector<double> &a){
    double result = 0;
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > a[i - 1]){
            result += a[i];
        }
    }
    return result;
}
