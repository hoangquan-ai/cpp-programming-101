#include <iostream>
#include <cstdint>
#include <vector>

int64_t is_symmetric(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Result: " << is_symmetric(a) << std::endl;
    return 0;
}

int64_t is_symmetric(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size() / 2; i++){
        if (a[i] != a[a.size() - 1 - i]){
            return 0;
        }
    }
    return 1;
}
