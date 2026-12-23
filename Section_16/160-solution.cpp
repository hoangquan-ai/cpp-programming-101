#include <iostream>
#include <cstdint>
#include <vector>

void list_opposite_sign_neighbor(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_opposite_sign_neighbor(a);
    return 0;
}

void list_opposite_sign_neighbor(const std::vector<double> &a){
    std::cout << "Values with an opposite-sign neighbor: ";
    for (size_t i = 0; i < a.size(); i++){
        if ((i > 0 && a[i] * a[i - 1] < 0) || (i + 1 < a.size() && a[i] * a[i + 1] < 0)){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
