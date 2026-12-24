#include <iostream>
#include <cstdint>
#include <vector>

void list_negative(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_negative(a);
    return 0;
}

void list_negative(const std::vector<int64_t> &a){
    std::cout << "Negative values: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] < 0){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
