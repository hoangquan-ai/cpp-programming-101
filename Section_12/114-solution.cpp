#include <iostream>
#include <cstdint>
#include <vector>

int64_t last_even(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Last even value: " << last_even(a) << std::endl;
    return 0;
}

int64_t last_even(const std::vector<int64_t> &a){
    for (int64_t i = a.size() - 1; i >= 0; i--){
        if (a[i] % 2 == 0){
            return a[i];
        }
    }
    return -1;
}
