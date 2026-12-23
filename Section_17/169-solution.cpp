#include <iostream>
#include <cstdint>
#include <vector>

void list_local_max(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_local_max(a);
    return 0;
}

void list_local_max(const std::vector<double> &a){
    std::cout << "Local maxima: ";
    for (size_t i = 0; i < a.size(); i++){
        if ((i == 0 || a[i] > a[i - 1]) && (i + 1 == a.size() || a[i] > a[i + 1])){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
