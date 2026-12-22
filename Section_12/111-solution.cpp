#include <iostream>
#include <cstdint>
#include <vector>

void list_even(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_even(a);
    return 0;
}

void list_even(const std::vector<int64_t> &a){
    std::cout << "Even values: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
