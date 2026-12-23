#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

void list_greater_than_next_abs(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_greater_than_next_abs(a);
    return 0;
}

void list_greater_than_next_abs(const std::vector<double> &a){
    std::cout << "Values: ";
    for (size_t i = 0; i + 1 < a.size(); i++){
        if (a[i] > std::fabs(a[i + 1])){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
