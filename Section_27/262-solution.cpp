#include <iostream>
#include <cstdint>
#include <vector>

void swap_max_min(std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    swap_max_min(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void swap_max_min(std::vector<double> &a){
    double max = a[0];
    double min = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > max){
            max = a[i];
        }
        if (a[i] < min){
            min = a[i];
        }
    }
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == max){
            a[i] = min;
        } else if (a[i] == min){
            a[i] = max;
        }
    }
}
