#include <iostream>
#include <cstdint>
#include <vector>

bool has_even_less_than_2004(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Has even value less than 2004: " << (has_even_less_than_2004(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool has_even_less_than_2004(const std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0 && a[i] < 2004){
            return true;
        }
    }
    return false;
}
