#include <iostream>
#include <cstdint>
#include <vector>

double first_positive(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "First positive value: " << first_positive(a) << std::endl;
    return 0;
}

double first_positive(const std::vector<double> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 0){
            return a[i];
        }
    }
    return -1;
}
