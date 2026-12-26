#include <iostream>
#include <cstdint>
#include <vector>

void print_colored(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    print_colored(a);
    return 0;
}

void print_colored(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0){
            std::cout << "\033[33m" << a[i] << "\033[0m ";
        } else {
            std::cout << "\033[37m" << a[i] << "\033[0m ";
        }
    }
    std::cout << std::endl;
}
