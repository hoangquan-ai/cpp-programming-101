#include <iostream>
#include <cstdint>
#include <vector>

int64_t find_product_index(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Index: " << find_product_index(a) << std::endl;
    return 0;
}

int64_t find_product_index(const std::vector<double> &a){
    for (size_t i = 1; i + 1 < a.size(); i++){
        if (a[i] == a[i - 1] * a[i + 1]){
            return i;
        }
    }
    return -1;
}
