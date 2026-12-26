#include <iostream>
#include <cstdint>
#include <vector>

void arrange_even_zero_odd(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    arrange_even_zero_odd(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void arrange_even_zero_odd(std::vector<int64_t> &a){
    std::vector<int64_t> result;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] != 0 && a[i] % 2 == 0){
            result.push_back(a[i]);
        }
    }
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == 0){
            result.push_back(a[i]);
        }
    }
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 != 0){
            result.push_back(a[i]);
        }
    }
    a = result;
}
