#include <iostream>
#include <cstdint>
#include <vector>

std::vector<double> negative_array(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::vector<double> b = negative_array(a);
    std::cout << "Array b: ";
    for (size_t i = 0; i < b.size(); i++){
        std::cout << b[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

std::vector<double> negative_array(const std::vector<double> &a){
    std::vector<double> b;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] < 0){
            b.push_back(a[i]);
        }
    }
    return b;
}
