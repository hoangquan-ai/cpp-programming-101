#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

double find_x(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "x: " << find_x(a) << std::endl;
    return 0;
}

double find_x(const std::vector<double> &a){
    double result = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (std::fabs(a[i]) > result){
            result = std::fabs(a[i]);
        }
    }
    return result;
}
