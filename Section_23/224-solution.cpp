#include <iostream>
#include <cstdint>
#include <vector>

bool is_wave(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Is wave: " << (is_wave(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_wave(const std::vector<double> &a){
    for (size_t i = 1; i + 1 < a.size(); i++){
        bool is_max = a[i] > a[i - 1] && a[i] > a[i + 1];
        bool is_min = a[i] < a[i - 1] && a[i] < a[i + 1];
        if (!is_max && !is_min){
            return false;
        }
    }
    return true;
}
