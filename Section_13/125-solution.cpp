#include <iostream>
#include <cstdint>
#include <vector>

double last_positive(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Last positive value: " << last_positive(a) << std::endl;
    return 0;
}

double last_positive(const std::vector<double> &a){
    for (int64_t i = a.size() - 1; i >= 0; i--){
        if (a[i] > 0){
            return a[i];
        }
    }
    return -1;
}
