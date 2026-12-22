#include <iostream>
#include <cstdint>
#include <vector>

bool is_power_of_5(int64_t n);
int64_t max_power_of_5(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Largest power of 5: " << max_power_of_5(a) << std::endl;
    return 0;
}

bool is_power_of_5(int64_t n){
    if (n < 1) return false;
    while (n % 5 == 0){
        n /= 5;
    }
    return n == 1;
}

int64_t max_power_of_5(const std::vector<int64_t> &a){
    int64_t result = 0;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (is_power_of_5(a[i]) && (!found || a[i] > result)){
            result = a[i];
            found = true;
        }
    }
    return result;
}
