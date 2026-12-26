#include <iostream>
#include <cstdint>
#include <vector>

void remove_x(std::vector<int64_t> &a, int64_t x);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t x;
    std::cout << "Enter x: ";
    std::cin >> x;
    remove_x(a, x);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void remove_x(std::vector<int64_t> &a, int64_t x){
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (!(a[i] == x)){
            a[k] = a[i];
            k++;
        }
    }
    a.resize(k);
}
