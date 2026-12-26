#include <iostream>
#include <cstdint>
#include <vector>

void print_even_odd_rows(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    print_even_odd_rows(a);
    return 0;
}

void print_even_odd_rows(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 != 0){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
