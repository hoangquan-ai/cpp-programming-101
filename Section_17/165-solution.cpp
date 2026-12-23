#include <iostream>
#include <cstdint>
#include <vector>

void list_min_positive_index(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_min_positive_index(a);
    return 0;
}

void list_min_positive_index(const std::vector<double> &a){
    double min = -1;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 0 && (min == -1 || a[i] < min)){
            min = a[i];
        }
    }
    std::cout << "Indices of smallest positive value: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 0 && a[i] == min){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
