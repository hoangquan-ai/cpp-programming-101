#include <iostream>
#include <cstdint>
#include <vector>

bool is_odd_array(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Is odd array: " << (is_odd_array(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_odd_array(const std::vector<int64_t> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        if ((a[i] + a[i + 1]) % 2 == 0){
            return false;
        }
    }
    return true;
}
