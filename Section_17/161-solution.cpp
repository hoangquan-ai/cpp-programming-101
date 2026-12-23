#include <iostream>
#include <cstdint>
#include <vector>

void list_max_index(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_max_index(a);
    return 0;
}

void list_max_index(const std::vector<double> &a){
    double max = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > max){
            max = a[i];
        }
    }
    std::cout << "Indices of largest value: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == max){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
