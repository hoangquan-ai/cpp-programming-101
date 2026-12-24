#include <iostream>
#include <cstdint>
#include <vector>

void list_closest_pairs(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_closest_pairs(a);
    return 0;
}

void list_closest_pairs(const std::vector<int64_t> &a){
    int64_t min = -1;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            int64_t d = a[i] > a[j] ? a[i] - a[j] : a[j] - a[i];
            if (min == -1 || d < min){
                min = d;
            }
        }
    }
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            int64_t d = a[i] > a[j] ? a[i] - a[j] : a[j] - a[i];
            if (d == min){
                std::cout << "(" << a[i] << ", " << a[j] << ")" << std::endl;
            }
        }
    }
}
