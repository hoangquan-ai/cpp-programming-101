#include <iostream>
#include <cstdint>
#include <vector>

void list_in_range(const std::vector<double> &a, double x, double y);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    double x, y;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Enter y: ";
    std::cin >> y;
    list_in_range(a, x, y);
    return 0;
}

void list_in_range(const std::vector<double> &a, double x, double y){
    std::cout << "Values in range: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] >= x && a[i] <= y){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
