#include <iostream>
#include <cstdint>
#include <vector>

int64_t first_even(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "First even value: " << first_even(a) << std::endl;
    return 0;
}

int64_t first_even(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0){
            return a[i];
        }
    }
    return -1;
}
