#include <iostream>
#include <cstdint>
#include <vector>

void remove_at(std::vector<int64_t> &a, int64_t k);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t k;
    std::cout << "Enter k: ";
    std::cin >> k;
    remove_at(a, k);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void remove_at(std::vector<int64_t> &a, int64_t k){
    for (size_t i = k; i + 1 < a.size(); i++){
        a[i] = a[i + 1];
    }
    a.pop_back();
}
