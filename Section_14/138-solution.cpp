#include <iostream>
#include <cstdint>
#include <vector>

double last_negative_greater_than_minus_one(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Last negative value greater than -1: " << last_negative_greater_than_minus_one(a) << std::endl;
    return 0;
}

double last_negative_greater_than_minus_one(const std::vector<double> &a){
    for (int64_t i = a.size() - 1; i >= 0; i--){
        if (a[i] < 0 && a[i] > -1){
            return a[i];
        }
    }
    return -1;
}
