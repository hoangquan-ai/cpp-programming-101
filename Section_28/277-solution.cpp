#include <iostream>
#include <cstdint>
#include <vector>

std::vector<int64_t> odd_array(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::vector<int64_t> b = odd_array(a);
    std::cout << "Array b: ";
    for (size_t i = 0; i < b.size(); i++){
        std::cout << b[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

std::vector<int64_t> odd_array(const std::vector<int64_t> &a){
    std::vector<int64_t> b;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 != 0){
            b.push_back(a[i]);
        }
    }
    return b;
}
