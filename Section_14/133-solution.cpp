#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

double farthest_value(const std::vector<double> &a, double x);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Farthest value: " << farthest_value(a, x) << std::endl;
    return 0;
}

double farthest_value(const std::vector<double> &a, double x){
    double result = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (std::fabs(a[i] - x) > std::fabs(result - x)){
            result = a[i];
        }
    }
    return result;
}
