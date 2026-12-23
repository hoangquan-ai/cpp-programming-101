#include <iostream>
#include <cstdint>
#include <vector>

void list_even_in_range(const std::vector<int64_t> &a, int64_t x, int64_t y);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t x, y;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Enter y: ";
    std::cin >> y;
    list_even_in_range(a, x, y);
    return 0;
}

void list_even_in_range(const std::vector<int64_t> &a, int64_t x, int64_t y){
    std::cout << "Even values in range: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0 && a[i] >= x && a[i] <= y){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
