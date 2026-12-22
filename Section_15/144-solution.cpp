#include <iostream>
#include <cstdint>
#include <vector>

bool is_power_of_2(int64_t n);
int64_t first_power_of_2(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "First power of 2: " << first_power_of_2(a) << std::endl;
    return 0;
}

bool is_power_of_2(int64_t n){
    if (n < 1) return false;
    while (n % 2 == 0){
        n /= 2;
    }
    return n == 1;
}

int64_t first_power_of_2(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (is_power_of_2(a[i])){
            return a[i];
        }
    }
    return 0;
}
