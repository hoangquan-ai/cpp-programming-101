#include <iostream>
#include <cstdint>
#include <vector>

void list_pairs(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_pairs(a);
    return 0;
}

void list_pairs(const std::vector<double> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if (a[i] <= a[j]){
                std::cout << "(" << a[i] << ", " << a[j] << ")" << std::endl;
            } else {
                std::cout << "(" << a[j] << ", " << a[i] << ")" << std::endl;
            }
        }
    }
}
