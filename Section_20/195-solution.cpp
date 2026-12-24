#include <iostream>
#include <cstdint>
#include <vector>

int64_t compare_even_odd(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Result: " << compare_even_odd(a) << std::endl;
    return 0;
}

int64_t compare_even_odd(const std::vector<int64_t> &a){
    int64_t even = 0;
    int64_t odd = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0){
            even++;
        } else {
            odd++;
        }
    }
    if (even > odd) return -1;
    if (even == odd) return 0;
    return 1;
}
