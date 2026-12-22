#include <iostream>
#include <cstdint>
#include <vector>

int64_t first_in_range(const std::vector<int64_t> &a, int64_t x, int64_t y);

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
    std::cout << "First value in range: " << first_in_range(a, x, y) << std::endl;
    return 0;
}

int64_t first_in_range(const std::vector<int64_t> &a, int64_t x, int64_t y){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] >= x && a[i] <= y){
            return a[i];
        }
    }
    return -1;
}
